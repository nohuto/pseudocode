/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180017020
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x180016B4C (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1800171E8 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     IPropertyStore_GetBool @ 0x180018BAC (IPropertyStore_GetBool.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180281AD4 (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int JumpListItemForSeparator; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  Windows::Internal::Shell::JumpView::JumpListBrokered *v12; // [rsp+50h] [rbp+20h] BYREF
  struct IShellLinkW *v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v12 = this;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellLinkW **))a2->QueryInterface)(
         a2,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v13) < 0 )
  {
    v7 = -2147024809;
    goto LABEL_6;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  JumpListItemForSeparator = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
                               v13,
                               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v14);
  v7 = JumpListItemForSeparator;
  if ( JumpListItemForSeparator < 0 )
  {
    v10 = 365LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)JumpListItemForSeparator,
      -2);
    goto LABEL_5;
  }
  LODWORD(v12) = 0;
  if ( (int)IPropertyStore_GetBool(v14, v6, &v12) >= 0 && (_DWORD)v12 )
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
                                 v8,
                                 v13,
                                 a3);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v10 = 370LL;
      goto LABEL_12;
    }
  }
  else
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
                                 v8,
                                 v13,
                                 a3);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v10 = 374LL;
      goto LABEL_12;
    }
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
