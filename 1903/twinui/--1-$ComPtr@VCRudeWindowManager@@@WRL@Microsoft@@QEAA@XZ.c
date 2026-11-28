/*
 * XREFs of ??1?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180364EF8
 * Callers:
 *     _RudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1800DA912 (_RudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin32Functions___&__::_1_::dtor$2 @ 0x1800DA946 (_Microsoft--WRL--Details--MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_I_ea_1800DA946.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CRudeWindowManager>::~ComPtr<CRudeWindowManager>(
        Microsoft::WRL::ComPtr<CRudeWindowManager> *this)
{
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(this);
}
