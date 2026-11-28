/*
 * XREFs of ?IsDomainMemberMode@@YA_NXZ @ 0x180356844
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x180356B84 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 */

bool __fastcall IsDomainMemberMode(unsigned int a1)
{
  int v1; // eax
  bool v2; // bl
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-30h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
  v2 = 0;
  if ( !`IsDomainMemberMode'::`2'::s_tbDomainMemberMode )
  {
    v6.Length = 12;
    v6.ImpersonationLevel = SecurityImpersonation;
    *(_WORD *)&v6.ContextTrackingMode = 1;
    if ( (int)LsaOpenLocalSystemPolicy(a1, &v6, &PolicyHandle) < 0 )
    {
      v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
    }
    else
    {
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) < 0 )
      {
        v2 = 1;
      }
      else
      {
        if ( !*((_WORD *)Buffer + 8) && !*((_WORD *)Buffer + 16) )
          v2 = *((_QWORD *)Buffer + 8) == 0LL;
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
      v1 = v2 + 1;
      `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = v1;
    }
  }
  return v1 != 2;
}
