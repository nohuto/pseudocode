/*
 * XREFs of SetUserDesktopSecurity @ 0x14001F7B0
 * Callers:
 *     CreatePrimaryTerminal @ 0x14000C630 (CreatePrimaryTerminal.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14000F9A0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x14001D0E0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  unsigned int v3; // r8d
  PSID *v4; // rcx
  unsigned int v5; // r8d
  __int64 v6; // rax
  void *SecurityDescriptor; // rax
  void *v8; // rbx
  DWORD v9; // edi
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v12; // rax
  DWORD v13; // eax
  DWORD LastError; // eax
  BOOLEAN DaclPresent; // [rsp+24h] [rbp-B4h] BYREF
  BOOLEAN DaclDefaulted[3]; // [rsp+25h] [rbp-B3h] BYREF
  DWORD v18; // [rsp+28h] [rbp-B0h]
  DWORD pSIRequested; // [rsp+2Ch] [rbp-ACh] BYREF
  PACL Dacl; // [rsp+30h] [rbp-A8h] BYREF
  PSID v21; // [rsp+40h] [rbp-98h] BYREF
  int v22; // [rsp+48h] [rbp-90h]
  _BYTE v23[4]; // [rsp+4Ch] [rbp-8Ch]
  PSID v24; // [rsp+50h] [rbp-88h]
  int v25; // [rsp+58h] [rbp-80h]
  char v26; // [rsp+5Ch] [rbp-7Ch]
  PSID v27; // [rsp+60h] [rbp-78h]
  int v28; // [rsp+68h] [rbp-70h]
  char v29; // [rsp+6Ch] [rbp-6Ch]
  PSID v30; // [rsp+70h] [rbp-68h]
  int v31; // [rsp+78h] [rbp-60h]
  char v32; // [rsp+7Ch] [rbp-5Ch]
  PSID v33; // [rsp+80h] [rbp-58h]
  int v34; // [rsp+88h] [rbp-50h]
  char v35; // [rsp+8Ch] [rbp-4Ch]
  PSID v36; // [rsp+90h] [rbp-48h]
  int v37; // [rsp+98h] [rbp-40h]
  char v38; // [rsp+9Ch] [rbp-3Ch]

  v18 = 0;
  v21 = g_pSidAnyPackage;
  v22 = 983295;
  v23[0] = 0;
  v24 = g_pSidAnyRestrictedPackage;
  v25 = 983295;
  v26 = 0;
  v27 = g_pSidSystem;
  v28 = 983551;
  v29 = 0;
  v30 = g_pSidAdmin;
  v31 = 536871111;
  v32 = 0;
  v33 = g_pSidRestricted;
  v34 = 983551;
  v35 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v3 = 6;
    v36 = g_pSidWindowManager;
    v37 = 983551;
    v38 = 0;
  }
  else
  {
    v3 = 5;
  }
  v4 = &v21 + 2 * v3;
  v5 = v3 + 1;
  *v4 = g_pSidFontDriverHost;
  *((_DWORD *)v4 + 2) = 983551;
  *((_BYTE *)v4 + 12) = 0;
  if ( a2 )
  {
    v6 = 2LL * v5++;
    *(&v21 + v6) = a2;
    *(_DWORD *)&v23[8 * v6 - 4] = 983551;
    v23[8 * v6] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v21, v5);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      v9 = v18;
    }
    else
    {
      LastError = GetLastError();
      v9 = LastError;
      v18 = LastError;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, LastError);
      }
    }
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v8, &DaclPresent, &Dacl, DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
          (unsigned int)DaclSecurityDescriptor);
      }
    }
    else if ( DaclPresent && Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Dacl);
      Dacl = 0LL;
    }
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v8);
  }
  else
  {
    v13 = GetLastError();
    v9 = v13;
    v18 = v13;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v13);
    }
  }
  return v9;
}
