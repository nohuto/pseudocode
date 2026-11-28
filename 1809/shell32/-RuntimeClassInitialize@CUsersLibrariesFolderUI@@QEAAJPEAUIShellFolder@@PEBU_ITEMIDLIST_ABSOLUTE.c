/*
 * XREFs of ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180294A70
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802941C0 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::RuntimeClassInitialize(
        CUsersLibrariesFolderUI *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  struct IShellFolder *v3; // rax
  unsigned int v7; // esi
  struct _ITEMIDLIST_RELATIVE *v8; // rdi
  struct _ITEMIDLIST_RELATIVE *v9; // rcx
  struct _ITEMIDLIST_RELATIVE **v11; // [rsp+20h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  struct IShellFolder *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (struct IShellFolder *)*((_QWORD *)this + 2);
  if ( v3 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
      v3 = (struct IShellFolder *)*((_QWORD *)this + 2);
    }
    v14 = v3;
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  v12 = 0LL;
  v11 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 24);
  v13 = 1;
  v7 = SHILClone(a3, &v12);
  if ( v13 )
  {
    v8 = v12;
    v9 = *v11;
    if ( v12 != *v11 )
    {
      if ( v9 )
        CoTaskMemFree(v9);
      *v11 = v8;
    }
  }
  return v7;
}
