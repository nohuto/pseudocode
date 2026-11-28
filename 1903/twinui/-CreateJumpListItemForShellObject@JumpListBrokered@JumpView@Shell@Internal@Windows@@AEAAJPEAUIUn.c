/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180011898
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x180084EFC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetBool @ 0x18001181C (IPropertyStore_GetBool.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1800119AC (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802A01E4 (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        IUnknown *shellObject,
        Windows::UI::StartScreen::IJumpListItem **result)
{
  HRESULT JumpListItemForSeparator; // eax
  const _tagpropertykey *v6; // rdx
  unsigned int v7; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v8; // rcx
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Windows::Internal::Shell::JumpView::JumpListBrokered *isSeparator; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+68h] [rbp+38h] BYREF

  isSeparator = this;
  shellLink.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellLink);
  if ( shellObject->QueryInterface(shellObject, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&shellLink) < 0 )
  {
    v7 = -2147024809;
    goto LABEL_6;
  }
  propertyStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
  JumpListItemForSeparator = shellLink.ptr_->QueryInterface(
                               shellLink.ptr_,
                               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               (void **)&propertyStore);
  v7 = JumpListItemForSeparator;
  if ( JumpListItemForSeparator < 0 )
  {
    v10 = 365;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      JumpListItemForSeparator);
    goto LABEL_5;
  }
  LODWORD(isSeparator) = 0;
  if ( (int)IPropertyStore_GetBool(propertyStore.ptr_, v6, (int *)&isSeparator) >= 0 && (_DWORD)isSeparator )
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
                                 v8,
                                 shellLink.ptr_,
                                 result);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v10 = 370;
      goto LABEL_12;
    }
  }
  else
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
                                 v8,
                                 shellLink.ptr_,
                                 result);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v10 = 374;
      goto LABEL_12;
    }
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertyStore);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellLink);
  return v7;
}
