/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180314D10
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$10 @ 0x18031B908 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$10.c)
 *     _CUpdateFilesResultArray::CUpdateFilesResultArray_::_1_::dtor$3 @ 0x18031DB08 (_CUpdateFilesResultArray--CUpdateFilesResultArray_--_1_--dtor$3.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$1 @ 0x18031F876 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$1.c)
 *     _CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks_::_1_::dtor$0 @ 0x180321577 (_CPickerResultWithMarshaledCallbacks--UnmarshalCallbacks_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>>()
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll();
}
