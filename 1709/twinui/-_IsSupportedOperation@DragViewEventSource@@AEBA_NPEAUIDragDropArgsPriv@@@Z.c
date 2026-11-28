/*
 * XREFs of ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x180231BB0
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180230DB0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x180230F90 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1802310D0 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x180231230 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall DragViewEventSource::_IsSupportedOperation(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  char v4; // bl
  unsigned __int8 fContainsAcceptedFormat; // [rsp+58h] [rbp+10h] BYREF
  Windows::ApplicationModel::DataTransfer::DataPackageOperation requestedOperation; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  spDataPackageView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
  if ( pDragDropArgs->GetData(pDragDropArgs, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)&spDataPackageView) >= 0
    && (fContainsAcceptedFormat = 0,
        spDataPackageView.ptr_->Contains(spDataPackageView.ptr_, this->_acceptedFormat, &fContainsAcceptedFormat) >= 0)
    && fContainsAcceptedFormat
    && spDataPackageView.ptr_->get_RequestedOperation(spDataPackageView.ptr_, &requestedOperation) >= 0
    && (requestedOperation & 2) != 0 )
  {
    v4 = 1;
  }
  else
  {
    pDragDropArgs->SetFeedbackAndSignalCallCompletion(pDragDropArgs, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
  return v4;
}
