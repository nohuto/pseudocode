/*
 * XREFs of ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x180429EC4
 * Callers:
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18038DC24 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetQuickLinkDataList(IMruDataCompare *pCompare, IMruDataList2 **ppMruDataList)
{
  HRESULT Instance; // ebx
  IMruDataList2 *ptr; // rax
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+58h] [rbp+10h] BYREF

  *ppMruDataList = 0LL;
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  Instance = CoCreateInstance(
               &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
               0LL,
               3u,
               &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
               (LPVOID *)&spMruList.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spMruList.ptr_->InitData2(
                 spMruList.ptr_,
                 100u,
                 1,
                 (HKEY__ *)-2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
                 pCompare);
    if ( Instance >= 0 )
    {
      ptr = spMruList.ptr_;
      spMruList.ptr_ = 0LL;
      *ppMruDataList = ptr;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  return (unsigned int)Instance;
}
