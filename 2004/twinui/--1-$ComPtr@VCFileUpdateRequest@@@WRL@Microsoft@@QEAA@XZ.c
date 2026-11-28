/*
 * XREFs of ??1?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1802FCE5C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateRequest_CFileUpdateRequest_Microsoft::WRL::WeakRef_&_enum_LOCAL_FILE_UPDATE_DISPOSITION_&_Windows::Storage::IStorageFile___&__::_1_::dtor$2 @ 0x1802FC3F5 (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateRequest_CFileUpdateRequest_M_ea_1802FC3F5.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$0 @ 0x1802FDD2D (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateRequest>::~ComPtr<CFileUpdateRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1);
}
