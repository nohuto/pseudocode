/*
 * XREFs of ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x1801B7808
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801B6ABC (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801B6F9C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180480BD4 (SHFormatResMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssociationWarning::_SetDialogContent(CAssociationWarning *this, const wchar_t *pszAppId)
{
  int v4; // ebx
  IShellItem2 *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  CMemString<CMemString_PolicyCoTaskMem> spszAppName; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h]
  CMemString<CMemString_PolicyCoTaskMem> spszContent; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+68h] [rbp+28h] BYREF

  v9 = -2LL;
  spszAppName._psz = 0LL;
  spsi2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsi2.ptr_);
  if ( v4 >= 0 )
  {
    ptr = spsi2.ptr_;
    CoTaskMemFree(spszAppName._psz);
    v4 = ptr->GetString(ptr, &PKEY_ItemNameDisplay, &spszAppName._psz);
    if ( v4 >= 0 )
    {
      spszContent._psz = 0LL;
      CoTaskMemFree(0LL);
      v4 = SHFormatResMessageArgAlloc(
             (HINSTANCE__ *)&LInf,
             10404,
             &spszContent._psz,
             spszAppName._psz,
             this->_spszFriendlyName._psz);
      if ( v4 >= 0 )
        v4 = CMessageDialogHelper::SetContent(this->_spDialog.ptr_, spszContent._psz, v6);
      CoTaskMemFree(spszContent._psz);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
  CoTaskMemFree(spszAppName._psz);
  return (unsigned int)v4;
}
