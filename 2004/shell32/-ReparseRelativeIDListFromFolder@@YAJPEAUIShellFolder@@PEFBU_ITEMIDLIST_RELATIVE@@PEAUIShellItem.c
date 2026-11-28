/*
 * XREFs of ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18048076C
 * Callers:
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x1804805A8 (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18048AC68 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180480694 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReparseRelativeIDListFromFolder(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        void **a6)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, const GUID *, GUID *); // rbx
  int Item; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v15[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a6 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)a3 + 24LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
  Item = v10(a3, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046);
  v12 = Item;
  if ( Item >= 0 )
  {
    Item = ReparseRelativeIDListAndCreateItem(a1, a2, *(IShellFolder **)v15, a4, (__int64)v15, a6);
    v12 = Item;
    if ( Item >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 469LL;
  }
  else
  {
    v13 = 468LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ReparseHelpers.h",
    (const char *)(unsigned int)Item);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
  return v12;
}
