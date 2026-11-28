/*
 * XREFs of ??1?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803354C8
 * Callers:
 *     _GlobalRudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1800DD102 (_GlobalRudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions___&__::_1_::dtor$2 @ 0x1800DD2A3 (_Microsoft--WRL--Details--MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWin_ea_1800DD2A3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::~ComPtr<CGlobalRudeWindowManager>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(a1);
}
