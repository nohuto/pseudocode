/*
 * XREFs of ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801843A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628___::Run @ 0x180184B10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801840EC (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ProcessShowBroadcastUIForDeveloperTask(
        BroadcastDVRComponent *this,
        unsigned int dwTargetProcessId)
{
  HWND__ *hWnd; // rcx
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+28h] [rbp-20h] BYREF
  unsigned int dwProcessId; // [rsp+50h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  if ( spAppInfo._Ptr )
  {
    hWnd = spAppInfo._Ptr->hWnd;
    if ( spAppInfo._Ptr->hWnd )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      if ( dwProcessId == dwTargetProcessId )
        BroadcastDVRComponent::ProcessCommandTask(this, 9);
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
