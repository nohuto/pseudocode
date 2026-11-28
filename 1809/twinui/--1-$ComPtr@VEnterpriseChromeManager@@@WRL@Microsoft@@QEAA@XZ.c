/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E39C8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection_____ptr64_&___ptr64_IImmersiveApplicationNotificationService_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1801E35F3 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChrom_ea_1801E35F3.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x1801E3FEC (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(a1);
}
