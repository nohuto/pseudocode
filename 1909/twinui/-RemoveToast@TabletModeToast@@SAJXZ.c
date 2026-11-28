/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803FA658
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F8030 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F8274 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F85A8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F9944 (_lambda_21a88811b4c2e59e8bc62820bd7795f9_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___ @ 0x1803F9700 (Windows--Internal--ComTaskPool--QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = Windows::Internal::ComTaskPool::QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
