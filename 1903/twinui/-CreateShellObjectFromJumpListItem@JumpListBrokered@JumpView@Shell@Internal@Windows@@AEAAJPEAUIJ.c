/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18006E07C
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18006D4B0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18006EA18 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802A0450 (-CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        Windows::UI::StartScreen::IJumpListItem *jumpListItem,
        IUnknown **result)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT ShellLinkFromArgumentsJumpListItem; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v10; // rcx
  HRESULT ShellLinkSeparator; // eax
  unsigned int v12; // edx
  unsigned int v13; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::UI::StartScreen::JumpListItemKind kind; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+68h] [rbp+20h] BYREF

  v6 = jumpListItem->get_Kind(jumpListItem, &kind);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xF1u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v6);
    return v7;
  }
  if ( kind == JumpListItemKind_Arguments )
  {
    shellLink.ptr_ = 0LL;
    ShellLinkFromArgumentsJumpListItem = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
                                           this,
                                           jumpListItem,
                                           &shellLink.ptr_);
    v7 = ShellLinkFromArgumentsJumpListItem;
    if ( ShellLinkFromArgumentsJumpListItem < 0 )
    {
      v13 = 248;
    }
    else
    {
      ShellLinkFromArgumentsJumpListItem = shellLink.ptr_->QueryInterface(
                                             shellLink.ptr_,
                                             &GUID_00000000_0000_0000_c000_000000000046,
                                             (void **)result);
      v7 = ShellLinkFromArgumentsJumpListItem;
      if ( ShellLinkFromArgumentsJumpListItem >= 0 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellLink);
        return v7;
      }
      v13 = 249;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      ShellLinkFromArgumentsJumpListItem);
    goto LABEL_5;
  }
  if ( kind == JumpListItemKind_Separator )
  {
    shellLink.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellLink);
    ShellLinkSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkSeparator(
                           v10,
                           jumpListItem,
                           &shellLink.ptr_);
    v7 = ShellLinkSeparator;
    if ( ShellLinkSeparator >= 0 )
    {
      ShellLinkSeparator = shellLink.ptr_->QueryInterface(
                             shellLink.ptr_,
                             &GUID_00000000_0000_0000_c000_000000000046,
                             (void **)result);
      v7 = ShellLinkSeparator;
      if ( ShellLinkSeparator >= 0 )
        goto LABEL_5;
      v12 = 255;
    }
    else
    {
      v12 = 254;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      ShellLinkSeparator);
    goto LABEL_5;
  }
  return 2147500033LL;
}
