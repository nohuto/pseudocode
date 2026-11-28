/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801D66E0
 * Callers:
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$0 @ 0x1801D7EF6 (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::get_IsApplicable_::_1_::dtor$0 @ 0x1801DB03C (_SystemSettings--DataModel--CAccountPictureSetting--get_IsApplicable_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CCoSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>>()
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll();
}
