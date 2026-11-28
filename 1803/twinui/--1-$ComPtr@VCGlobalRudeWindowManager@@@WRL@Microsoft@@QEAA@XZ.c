/*
 * XREFs of ??1?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802E0504
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1802DFB39 (_Microsoft--WRL--Details--MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWin_ea_1802DFB39.c)
 *     _GlobalRudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1802E0D61 (_GlobalRudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::~ComPtr<CGlobalRudeWindowManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(a1);
}
