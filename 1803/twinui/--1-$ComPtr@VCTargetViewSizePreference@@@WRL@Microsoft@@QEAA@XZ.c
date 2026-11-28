/*
 * XREFs of ??1?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAA@XZ @ 0x18009694C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTargetViewSizePreference_CTargetViewSizePreference_enum_APPLICATION_VIEW_SIZE_PREFERENCE_&___ptr64_IUnknown_____ptr64__::_1_::dtor$1 @ 0x180076BBC (_Microsoft--WRL--Details--MakeAndInitialize_CTargetViewSizePreference_CTargetViewSi_ea_180076BBC.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$4 @ 0x180076C90 (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CTargetViewSizePreference>::~ComPtr<CTargetViewSizePreference>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(a1);
}
