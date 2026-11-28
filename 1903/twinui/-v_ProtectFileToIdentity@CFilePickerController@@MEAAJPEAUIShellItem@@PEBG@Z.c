/*
 * XREFs of ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180354F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310EA4 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x18034FBAC (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_ProtectFileToIdentity(
        CFilePickerController *this,
        IShellItem *item,
        const wchar_t *identity)
{
  int Instance; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  HRESULT Window; // eax
  unsigned int v10; // edx
  unsigned int v11; // r9d
  Microsoft::WRL::ComPtr<IShellItemArray> itemArray; // [rsp+30h] [rbp-20h] BYREF
  HWND__ *hWnd[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectCollection> collection; // [rsp+88h] [rbp+38h] BYREF

  hWnd[1] = (HWND__ *)-2LL;
  collection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&collection);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               1u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&collection.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    Instance = collection.ptr_->AddObject(collection.ptr_, item);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v8 = 726;
      goto LABEL_5;
    }
    itemArray.ptr_ = 0LL;
    Window = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
               &collection,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItemArray> >)&itemArray);
    v7 = Window;
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow((IUnknown *)this->_spFileDialog.ptr_, hWnd);
      v7 = Window;
      if ( Window >= 0 )
      {
        Window = EdpHelpers::ProtectFilesWithFileOperation(hWnd[0], itemArray.ptr_, identity, v11);
        v7 = Window;
        if ( Window >= 0 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        v10 = 731;
      }
      else
      {
        v10 = 730;
      }
    }
    else
    {
      v10 = 728;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\picker\\filepickercontroller.cpp", Window);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemArray);
    goto LABEL_15;
  }
  v8 = 725;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\picker\\filepickercontroller.cpp", Instance);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&collection);
  return v7;
}
