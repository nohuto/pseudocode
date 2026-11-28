/*
 * XREFs of ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180185928
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___::Run @ 0x180184B30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180183A14 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindowTask(BroadcastDVRComponent *this)
{
  IApplicationView *Ptr; // rbx
  const char *v3; // r9
  std::_Ref_count_base *Rep; // rsi
  HANDLE PropW; // r14
  const char *v6; // r9
  std::shared_ptr<BroadcastDVRActiveAppInfo> spPreviouslyFocusedAppInfo; // [rsp+28h] [rbp-29h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spFocusedAppInfo; // [rsp+38h] [rbp-19h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-9h]
  tagWINDOWPLACEMENT placement; // [rsp+50h] [rbp-1h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&placement.length = -2LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spFocusedAppInfo._Rep,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spPreviouslyFocusedAppInfo._Rep,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_previouslyFocusedApp.second);
  Ptr = 0LL;
  spPreviouslyFocusedAppInfo._Ptr = 0LL;
  if ( spFocusedAppInfo._Rep )
  {
    if ( !SetForegroundWindow(*(HWND *)&spFocusedAppInfo._Rep->_Uses) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x279u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3);
  }
  else
  {
    Rep = spPreviouslyFocusedAppInfo._Rep;
    if ( !spPreviouslyFocusedAppInfo._Rep )
      goto LABEL_16;
    PropW = GetPropW(*(HWND *)&spPreviouslyFocusedAppInfo._Rep->_Uses, L"__D3DProxyProp__");
    memset_0(&placement.showCmd, 0, sizeof(tagWINDOWPLACEMENT));
    placement.showCmd = 44;
    if ( !GetWindowPlacement(*(HWND *)&Rep->_Uses, (WINDOWPLACEMENT *)&placement.showCmd) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x282u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)retaddr);
    if ( ((placement.ptMinPosition.y - 2) & 0xFFFFFFFB) == 0 )
    {
      if ( !PropW )
        goto LABEL_16;
      if ( ShowWindow(*(HWND *)&Rep->_Uses, 9) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x28Bu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          -2147418113);
    }
    if ( SetForegroundWindow(*(HWND *)&Rep->_Uses) )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        (Microsoft::WRL::ComPtr<IApplicationView> *)&spPreviouslyFocusedAppInfo,
        &this->_previouslyFocusedApp.first);
      Ptr = (IApplicationView *)spPreviouslyFocusedAppInfo._Ptr;
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x297u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6);
    }
    if ( Ptr )
      BroadcastDVRComponent::OnApplicationViewChangedTask(this, Ptr, AVC_FOCUS);
  }
LABEL_16:
  BroadcastDVRComponent::OnMessageTask(this, 49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPreviouslyFocusedAppInfo);
  if ( spFocusedAppInfo._Ptr )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)spFocusedAppInfo._Ptr);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
}
