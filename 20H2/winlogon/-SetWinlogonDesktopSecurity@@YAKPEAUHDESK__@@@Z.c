/*
 * XREFs of ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140035260
 * Callers:
 *     CreatePrimaryTerminal @ 0x140032580 (CreatePrimaryTerminal.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x14001CEA0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14001D880 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall SetWinlogonDesktopSecurity(HDESK hObj)
{
  DWORD v2; // ebx
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  DWORD v5; // eax
  DWORD LastError; // eax
  PSID v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+34h] [rbp-24h]
  PSID v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  DWORD pSIRequested; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v8 = g_pSidSystem;
  v9 = 983551;
  v10 = 0;
  v11 = g_pSidAdmin;
  v12 = 983104;
  v13 = 4;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v8, 2u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, LastError);
      }
    }
    DeleteSecurityDescriptor(v4);
  }
  else
  {
    v5 = GetLastError();
    v2 = v5;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, v5);
    }
  }
  return v2;
}
