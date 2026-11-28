/*
 * XREFs of ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x180329934
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180326CE0 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x180327050 (-CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemValidated);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemValidated);
  }
  CoTaskMemFree(spszPackageFamilyName._psz);
  return (unsigned int)CallingProcessPackageFamilyName;
}
