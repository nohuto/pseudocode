/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140060AB0
 * Callers:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140060BC0 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     AddUserToWinsta @ 0x140061110 (AddUserToWinsta.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14005E8CC (DeleteSecurityDescriptor.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, void *a2, int a3)
{
  DWORD v5; // ebx
  unsigned int v6; // edx
  void *SecurityDescriptor; // rax
  void *v8; // rdi
  DWORD v9; // eax
  DWORD LastError; // eax
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  if ( a3 )
    v6 = *((_DWORD *)a2 + 1);
  else
    v6 = *((_DWORD *)a2 + 2);
  SecurityDescriptor = CreateSecurityDescriptor(*((_QWORD *)a2 + 2), v6);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v8);
  }
  else
  {
    v9 = GetLastError();
    v5 = v9;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        v9);
    }
  }
  return v5;
}
