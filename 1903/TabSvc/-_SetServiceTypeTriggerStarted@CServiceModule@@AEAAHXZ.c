/*
 * XREFs of ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001B1F8
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800168D0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001AA38 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 */

__int64 __fastcall CServiceModule::_SetServiceTypeTriggerStarted(CServiceModule *this)
{
  unsigned int v1; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rbx
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rdi
  char *v6; // rcx
  wchar_t **v7; // rdx
  __int64 v8; // r9
  wchar_t *v9; // r8
  __int64 v10; // rax
  CServiceModule *v11; // rcx
  char LastError; // al
  _DWORD v14[2]; // [rsp+68h] [rbp-59h] BYREF
  GUID *p_HidGuid; // [rsp+70h] [rbp-51h]
  int v16; // [rsp+78h] [rbp-49h]
  char *v17; // [rsp+80h] [rbp-41h]
  int Info; // [rsp+88h] [rbp-39h] BYREF
  _DWORD *v19; // [rsp+90h] [rbp-31h]
  __int64 v20; // [rsp+98h] [rbp-29h]
  GUID HidGuid; // [rsp+A0h] [rbp-21h] BYREF
  char v22; // [rsp+B8h] [rbp-9h] BYREF
  char v23; // [rsp+BCh] [rbp-5h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      62LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeTriggerStarted");
  v1 = 0;
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  v3 = v2;
  if ( v2 )
  {
    v4 = OpenServiceW(v2, L"TabletInputService", 2u);
    v5 = v4;
    if ( v4 )
    {
      v1 = ChangeServiceConfigW(v4, 0xFFFFFFFF, 3u, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v1 )
      {
        v6 = &v23;
        v7 = off_18002B5D0;
        v8 = 4LL;
        do
        {
          v9 = *v7;
          v10 = -1LL;
          *((_DWORD *)v6 - 1) = 2;
          do
            ++v10;
          while ( v9[v10] );
          *(_QWORD *)(v6 + 4) = v9;
          *(_DWORD *)v6 = 2 * v10 + 2;
          ++v7;
          v6 += 16;
          --v8;
        }
        while ( v8 );
        HidD_GetHidGuid(&HidGuid);
        v14[0] = 1;
        p_HidGuid = &HidGuid;
        v14[1] = 1;
        v17 = &v22;
        v16 = 4;
        v19 = v14;
        Info = 1;
        v20 = 0LL;
        v1 = ChangeServiceConfig2W(v5, 8u, &Info);
      }
      CloseServiceHandle(v5);
      if ( v1 )
        goto LABEL_16;
    }
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      63,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_SetServiceTypeTriggerStarted",
      LastError);
LABEL_16:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v11 + 2),
      64LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeTriggerStarted");
LABEL_20:
  if ( v3 )
    CloseServiceHandle(v3);
  return v1;
}
