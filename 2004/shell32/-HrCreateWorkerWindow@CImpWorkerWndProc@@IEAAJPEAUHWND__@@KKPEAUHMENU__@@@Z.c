/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180422238
 * Callers:
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180422480 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180483408 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 1) = v3;
  return v3 == 0 ? 0x8007000E : 0;
}
