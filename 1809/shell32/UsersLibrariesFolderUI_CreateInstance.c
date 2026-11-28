/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance @ 0x1802954A0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802941C0 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1802949BC (-InternalRelease@-$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(
        struct IShellFolder *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const GUID *a3,
        _QWORD *a4)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const GUID *v10; // rcx
  CUsersLibrariesFolderUI *v11; // rcx
  CUsersLibrariesFolderUI *v12; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+20h] [rbp-38h] BYREF
  struct IShellFolder *v15; // [rsp+28h] [rbp-30h] BYREF
  CUsersLibrariesFolderUI *v16; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15 = a1;
  v14 = a2;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease((volatile int **)&v16);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
         &v16,
         &v15,
         &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v12 = v16;
      *a4 = v16;
      (*(void (__fastcall **)(CUsersLibrariesFolderUI *))(*(_QWORD *)v12 + 8LL))(v12);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_000214e6_0000_0000_c000_000000000046) )
    {
      v11 = v16;
      v7 = 0;
      *a4 = v16;
      (*(void (__fastcall **)(CUsersLibrariesFolderUI *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v8 = (unsigned int)v7;
    v9 = 75LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 74LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
    (const char *)v8);
LABEL_12:
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease((volatile int **)&v16);
  return (unsigned int)v7;
}
