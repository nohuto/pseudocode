/*
 * XREFs of ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x18035D684
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18035B170 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x18035B3C0 (-CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileOpenPickerUIBase::_GetValidatedItem(
        CFileOpenPickerUIBase *this,
        Windows::Storage::IStorageFile *pFileIn,
        Windows::Storage::IStorageItem **ppValidatedStorageItem)
{
  int CallingProcessPackageFamilyName; // ebx
  Windows::Storage::IStorageItem *ptr; // rax
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spItemValidated; // [rsp+40h] [rbp+8h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+50h] [rbp+18h] BYREF

  spItemValidated.ptr_ = (Windows::Storage::IStorageItem *)this;
  *ppValidatedStorageItem = 0LL;
  spszPackageFamilyName._psz = 0LL;
  CoTaskMemFree(0LL);
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&spszPackageFamilyName._psz);
  if ( CallingProcessPackageFamilyName >= 0 )
  {
    spItemValidated.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemValidated);
    CallingProcessPackageFamilyName = CStorageItem_GetValidatedStorageItem(
                                        pFileIn,
                                        spszPackageFamilyName._psz,
                                        &spItemValidated);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      ptr = spItemValidated.ptr_;
      spItemValidated.ptr_ = 0LL;
      *ppValidatedStorageItem = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemValidated);
  }
  CoTaskMemFree(spszPackageFamilyName._psz);
  return (unsigned int)CallingProcessPackageFamilyName;
}
