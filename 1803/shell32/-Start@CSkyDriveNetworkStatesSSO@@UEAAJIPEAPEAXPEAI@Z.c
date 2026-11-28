/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803650B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180364D08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180364E8C (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x18036519C (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803653A0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(HANDLE *this, __int64 a2, void **a3, unsigned int *a4)
{
  HWND v5; // rdx
  int IsEnabled; // ebx
  __int64 v7; // rdx
  HPOWERNOTIFY v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  IsEnabled = CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled((CSkyDriveNetworkStatesSSO *)this);
  if ( IsEnabled < 0 )
  {
    v7 = 112LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  IsEnabled = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(this + 3), v5);
  if ( IsEnabled < 0 )
  {
    v7 = 113LL;
    goto LABEL_3;
  }
  v9 = RegisterPowerSettingNotification(this[4], &GUID_SESSION_DISPLAY_STATUS, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    this + 8,
    v9);
  if ( !this[8] )
  {
    IsEnabled = -2147024882;
    v7 = 116LL;
    goto LABEL_3;
  }
  CSkyDriveNetworkStatesSSO::UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)this);
  return 0LL;
}
