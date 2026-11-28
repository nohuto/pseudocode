/*
 * XREFs of SetUserDesktopSecurity @ 0x1400618E0
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003CBC0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x1400612E8 (CreatePrimaryTerminal.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14005E8CC (DeleteSecurityDescriptor.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  void *SecurityDescriptor; // rax
  void *v9; // rbx
  DWORD v10; // eax
  DWORD LastError; // eax
  DWORD v13; // [rsp+24h] [rbp-A4h]
  DWORD pSIRequested; // [rsp+28h] [rbp-A0h] BYREF
  PSID v15; // [rsp+30h] [rbp-98h] BYREF
  int v16; // [rsp+38h] [rbp-90h]
  _BYTE v17[4]; // [rsp+3Ch] [rbp-8Ch]
  PSID v18; // [rsp+40h] [rbp-88h]
  int v19; // [rsp+48h] [rbp-80h]
  char v20; // [rsp+4Ch] [rbp-7Ch]
  PSID v21; // [rsp+50h] [rbp-78h]
  int v22; // [rsp+58h] [rbp-70h]
  char v23; // [rsp+5Ch] [rbp-6Ch]
  PSID v24; // [rsp+60h] [rbp-68h]
  int v25; // [rsp+68h] [rbp-60h]
  char v26; // [rsp+6Ch] [rbp-5Ch]
  PSID v27; // [rsp+70h] [rbp-58h]
  int v28; // [rsp+78h] [rbp-50h]
  char v29; // [rsp+7Ch] [rbp-4Ch]
  PSID v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+88h] [rbp-40h]
  char v32; // [rsp+8Ch] [rbp-3Ch]

  v13 = 0;
  v15 = g_pSidAnyPackage;
  v16 = 983295;
  v17[0] = 0;
  v18 = g_pSidAnyRestrictedPackage;
  v19 = 983295;
  v20 = 0;
  v21 = g_pSidSystem;
  v22 = 983551;
  v23 = 0;
  v24 = g_pSidAdmin;
  v25 = 536871111;
  v26 = 0;
  v27 = g_pSidRestricted;
  v28 = 983551;
  v29 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v4 = 6;
    v30 = g_pSidWindowManager;
    v31 = 983551;
    v32 = 0;
  }
  else
  {
    v4 = 5;
  }
  v5 = 2LL * v4;
  v6 = v4 + 1;
  *(&v15 + v5) = g_pSidFontDriverHost;
  *(_DWORD *)&v17[8 * v5 - 4] = 983551;
  v17[8 * v5] = 0;
  if ( a2 )
  {
    v7 = 2LL * v6++;
    *(&v15 + v7) = a2;
    *(_DWORD *)&v17[8 * v7 - 4] = 983551;
    v17[8 * v7] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v15, v6);
  v9 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v9);
  }
  else
  {
    v10 = GetLastError();
    v13 = v10;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        v10);
    }
  }
  return v13;
}
