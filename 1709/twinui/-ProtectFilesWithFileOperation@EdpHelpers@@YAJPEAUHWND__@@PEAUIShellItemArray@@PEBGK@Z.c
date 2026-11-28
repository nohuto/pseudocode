/*
 * XREFs of ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x180382594
 * Callers:
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180386CE0 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803831C0 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetString@PropVariant@wil@@QEAAJPEBG@Z @ 0x1803836D8 (-SetString@PropVariant@wil@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::ProtectFilesWithFileOperation(
        HWND__ *ownerWindow,
        IShellItemArray *items,
        const wchar_t *enterpriseId,
        unsigned int a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // edx
  const _GUID *v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IPropertyChangeArray> changeArray; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyChange> change; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  wil::PropVariant encryptionOwners; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IFileOperation> fileOperation; // [rsp+90h] [rbp+30h] BYREF

  v17 = -2LL;
  encryptionOwners.vt = 0;
  if ( enterpriseId )
    wil::PropVariant::SetString(&encryptionOwners, enterpriseId);
  changeArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&changeArray);
  v6 = PSCreatePropertyChangeArray(
         0LL,
         0LL,
         0LL,
         0,
         &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
         (void **)&changeArray.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    change.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&change);
    v8 = PSCreateSimplePropertyChange(
           PKA_SET,
           &PKEY_Security_EncryptionOwners,
           &encryptionOwners,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           (void **)&change.ptr_);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 572;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        v8);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&change);
      goto LABEL_22;
    }
    v8 = changeArray.ptr_->Append(changeArray.ptr_, change.ptr_);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 573;
      goto LABEL_9;
    }
    fileOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOperation);
    v12 = SHCreateFileOperation(ownerWindow, v10, v11, (void **)&fileOperation.ptr_);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = fileOperation.ptr_->SetProperties(fileOperation.ptr_, changeArray.ptr_);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v12 = fileOperation.ptr_->ApplyPropertiesToItems(fileOperation.ptr_, items);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = fileOperation.ptr_->PerformOperations(fileOperation.ptr_);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v7 = 0;
            goto LABEL_20;
          }
          v13 = 579;
        }
        else
        {
          v13 = 578;
        }
      }
      else
      {
        v13 = 577;
      }
    }
    else
    {
      v13 = 576;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      v12);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOperation);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x23Au,
    "internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    v6);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&changeArray);
  PropVariantClear(&encryptionOwners);
  return v7;
}
