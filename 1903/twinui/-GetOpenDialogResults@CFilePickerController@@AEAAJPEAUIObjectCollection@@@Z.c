/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803473DC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x180353F50 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetOpenDialogResults(
        CFilePickerController *this,
        IObjectCollection *itemsInLocation)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IFileOpenDialog *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v9; // eax
  unsigned int v10; // edi
  IShellItemArray *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IFileOpenDialog> fileOpenDialog; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int items; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> resultsFolderItem; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+68h] [rbp+38h] BYREF

  v15 = -2LL;
  fileOpenDialog.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileOpenDialog);
  v4 = this->_spFileDialog.ptr_->QueryInterface(
         this->_spFileDialog.ptr_,
         &GUID_d57c7288_d4ad_4768_be02_9d969532d960,
         (void **)&fileOpenDialog);
  v5 = v4;
  if ( v4 >= 0 )
  {
    shellItemArray.ptr_ = 0LL;
    ptr = fileOpenDialog.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemArray);
    v7 = ptr->GetResults(ptr, &shellItemArray.ptr_);
    if ( v7 >= 0 )
    {
      v9 = shellItemArray.ptr_->GetCount(shellItemArray.ptr_, &items);
      v5 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x2EFu, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
        goto LABEL_6;
      }
      v10 = 0;
      if ( items )
      {
        while ( 1 )
        {
          resultsFolderItem.ptr_ = 0LL;
          v11 = shellItemArray.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resultsFolderItem);
          v12 = v11->GetItemAt(v11, v10, &resultsFolderItem.ptr_);
          v5 = v12;
          if ( v12 < 0 )
            break;
          v12 = itemsInLocation->AddObject(itemsInLocation, resultsFolderItem.ptr_);
          v5 = v12;
          if ( v12 < 0 )
          {
            v13 = 757;
            goto LABEL_17;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resultsFolderItem);
          if ( ++v10 >= items )
            goto LABEL_5;
        }
        v13 = 756;
LABEL_17:
        wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\picker\\filepickercontroller.cpp", v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resultsFolderItem);
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2E7u, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
    }
LABEL_5:
    v5 = 0;
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemArray);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2E3u, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileOpenDialog);
  return v5;
}
