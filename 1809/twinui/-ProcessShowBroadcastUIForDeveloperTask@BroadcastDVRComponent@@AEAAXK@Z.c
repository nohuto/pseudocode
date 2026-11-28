/*
 * XREFs of ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801684A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628___::Run @ 0x180168AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6da927b23090fe55b5035c21ec83c628___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801681EC (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ProcessShowBroadcastUIForDeveloperTask(BroadcastDVRComponent *this, int a2)
{
  HWND v4; // rcx
  HWND *v5; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v5, (__int64 *)this + 44);
  if ( v5 )
  {
    v4 = *v5;
    if ( *v5 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(v4, &dwProcessId);
      if ( dwProcessId == a2 )
        BroadcastDVRComponent::ProcessCommandTask((__int64)this, 9);
    }
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
