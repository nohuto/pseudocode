/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FC1A0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection___&_IImmersiveApplicationNotificationService___&__::_1_::dtor$2 @ 0x1801FBE1B (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChrom_ea_1801FBE1B.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x1801FC7AC (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(
        Microsoft::WRL::ComPtr<EnterpriseChromeManager> *this)
{
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(this);
}
