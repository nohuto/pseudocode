/*
 * XREFs of ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180184668
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___::Run @ 0x180183870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002F400 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030100 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182754 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindowTask(BroadcastDVRComponent *this)
{
  struct IApplicationView *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rsi
  HANDLE PropW; // r14
  const char *v6; // r9
  struct IApplicationView *v7; // [rsp+28h] [rbp-29h] BYREF
  __int64 v8; // [rsp+30h] [rbp-21h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-19h]
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-9h]
  __int64 v12; // [rsp+50h] [rbp-1h]
  WINDOWPLACEMENT wndpl; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v12 = -2LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, (__int64 *)this + 44);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v8, (__int64 *)this + 47);
  v2 = 0LL;
  v7 = 0LL;
  if ( v10 )
  {
    if ( !SetForegroundWindow(*(HWND *)(v10 + 8)) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x279,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3);
  }
  else
  {
    v4 = v8;
    if ( !v8 )
      goto LABEL_16;
    PropW = GetPropW(*(HWND *)(v8 + 8), L"__D3DProxyProp__");
    memset_0(&wndpl, 0, sizeof(wndpl));
    wndpl.length = 44;
    if ( !GetWindowPlacement(*(HWND *)(v4 + 8), &wndpl) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x282,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)retaddr);
    if ( ((wndpl.showCmd - 2) & 0xFFFFFFFB) == 0 )
    {
      if ( !PropW )
        goto LABEL_16;
      if ( ShowWindow(*(HWND *)(v4 + 8), 9) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28B,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)0x8000FFFFLL);
    }
    if ( SetForegroundWindow(*(HWND *)(v4 + 8)) )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v7, (_QWORD *)this + 46);
      v2 = v7;
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x297,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6);
    }
    if ( v2 )
      BroadcastDVRComponent::OnApplicationViewChangedTask((__int64)this, v2, 7u);
  }
LABEL_16:
  BroadcastDVRComponent::OnMessageTask((__int64)this, 49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
