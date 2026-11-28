/*
 * XREFs of FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___ @ 0x1803761F0
 * Callers:
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x180383D8C (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___(
        unsigned int callback,
        const FileOperationHelpers::DeleteItem::__l2::<lambda_81d18549c461d2a3f03d12cf7b108b63> *options)
{
  int Instance; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFileOperation> fileOperation; // [rsp+60h] [rbp+18h] BYREF

  fileOperation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOperation);
  Instance = CoCreateInstance(
               &CLSID_FileOperation,
               0LL,
               0x17u,
               &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               (LPVOID *)&fileOperation.ptr_);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    Instance = fileOperation.ptr_->SetOperationFlags(fileOperation.ptr_, 9748u);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      Instance = fileOperation.ptr_->DeleteItem(fileOperation.ptr_, *options->item, 0LL);
      v4 = Instance;
      if ( Instance >= 0 )
      {
        v4 = fileOperation.ptr_->PerformOperations(fileOperation.ptr_);
        goto LABEL_9;
      }
      v5 = 16;
    }
    else
    {
      v5 = 15;
    }
  }
  else
  {
    v5 = 12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "internal\\onecoreuapshell\\private\\inc\\fileoperationhelpers.h",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOperation);
  return v4;
}
