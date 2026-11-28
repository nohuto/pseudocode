/*
 * XREFs of ?IsDomainMemberMode@@YA_NXZ @ 0x18004CEA0
 * Callers:
 *     _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440 (_lambda_70fa842abc462ac3153f74ccca7336b1_--operator().c)
 * Callees:
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x18004CF80 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool __fastcall IsDomainMemberMode(unsigned int a1)
{
  int v1; // eax
  int v3; // ebx
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-30h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
  if ( !`IsDomainMemberMode'::`2'::s_tbDomainMemberMode )
  {
    v3 = 1;
    v6.Length = 12;
    *(_WORD *)&v6.ContextTrackingMode = 1;
    v6.ImpersonationLevel = SecurityImpersonation;
    if ( (int)LsaOpenLocalSystemPolicy(a1, &v6, &PolicyHandle) < 0 )
    {
      v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
    }
    else
    {
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) >= 0 )
      {
        if ( *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || *((_QWORD *)Buffer + 8) )
          v3 = 0;
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
      v1 = v3 + 1;
      `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = v3 + 1;
    }
  }
  return v1 != 2;
}
