/*
 * XREFs of ?CLocationFolderUI_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18045F6BC
 * Callers:
 *     SHELL32_CLocationFolderUI_CreateInstance @ 0x18022C720 (SHELL32_CLocationFolderUI_CreateInstance.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Z @ 0x18045F57C (--$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShe.c)
 */

__int64 __fastcall CLocationFolderUI_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IShellItem *v10; // [rsp+20h] [rbp-38h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = a1;
  v10 = a2;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CLocationFolderUI,IShellFolder,_ITEMIDLIST_ABSOLUTE const * &,IShellItem * &>(
         &v12,
         &v11,
         (__int64 *)&v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (**v12)(v12, a3, a4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 148LL;
  }
  else
  {
    v8 = 147LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v7;
}
