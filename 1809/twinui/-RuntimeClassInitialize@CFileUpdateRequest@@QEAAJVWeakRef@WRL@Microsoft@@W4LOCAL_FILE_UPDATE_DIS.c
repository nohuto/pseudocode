/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18030FE68
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030DF8C (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18013CFD4 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v8; // rdi
  int ShellItemFromStorageItem; // edi
  ITEMIDLIST *v10; // r9
  const wchar_t *StringRawBuffer; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v8 = *a2;
  if ( *(_QWORD *)(a1 + 72) != *a2 )
  {
    v14 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    v14 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v8;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)(a1 + 80), a4);
  *(_DWORD *)(a1 + 128) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1 + 120);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(*(IUnknown **)(a1 + 120), (HSTRING *)(a1 + 112), 0LL, v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 112), 0LL);
      McTemplateU0z(v12, (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_Start, StringRawBuffer);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a2);
  return (unsigned int)ShellItemFromStorageItem;
}
