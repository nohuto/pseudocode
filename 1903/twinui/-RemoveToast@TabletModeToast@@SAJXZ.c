/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803F54A8
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F2E80 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F30C4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F33F8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F4794 (_lambda_21a88811b4c2e59e8bc62820bd7795f9_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___ @ 0x1803F4550 (Windows--Internal--ComTaskPool--QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___.c)
 */

__int64 __fastcall TabletModeToast::RemoveToast(
        Windows::Internal::TaskApartment a1,
        Windows::Internal::TaskOptions a2,
        unsigned int a3,
        TabletModeToast::RemoveToast::__l2::<lambda_1e9fcd093a45a085e8cdb5be3d02b835> *a4)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_1e9fcd093a45a085e8cdb5be3d02b835___(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0xF1u, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v4);
  return v5;
}
