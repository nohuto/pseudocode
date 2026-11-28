/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1802B5094
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$10 @ 0x1802B30D8 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$10.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$1 @ 0x1802B6C22 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$1.c)
 *     _CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks_::_1_::dtor$0 @ 0x1802B879B (_CPickerResultWithMarshaledCallbacks--UnmarshalCallbacks_--_1_--dtor$0.c)
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$5 @ 0x18038DFD8 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$5.c)
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$6 @ 0x18038DFE8 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$6.c)
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$7 @ 0x18038DFF8 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>(
        __int64 a1)
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(a1);
}
