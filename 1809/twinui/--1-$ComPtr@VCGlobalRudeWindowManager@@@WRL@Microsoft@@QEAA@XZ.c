/*
 * XREFs of ??1?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803426E4
 * Callers:
 *     _GlobalRudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1800C4399 (_GlobalRudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1800C43CD (_Microsoft--WRL--Details--MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWin_ea_1800C43CD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::~ComPtr<CGlobalRudeWindowManager>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(a1);
}
