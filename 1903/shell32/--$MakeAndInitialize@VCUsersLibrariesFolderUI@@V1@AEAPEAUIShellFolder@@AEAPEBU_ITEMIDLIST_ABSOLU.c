/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001E894
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x18001E7C0 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ @ 0x18001E93C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001E980 (-RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180021864 (-InternalRelease@-$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        volatile signed __int32 **a1,
        struct IShellFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3)
{
  void *v6; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v7 = (volatile signed __int32 *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>(v6);
    v10 = v7;
    *(_QWORD *)v7 = &CUsersLibrariesFolderUI::`vftable';
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v8 = CUsersLibrariesFolderUI::RuntimeClassInitialize((CUsersLibrariesFolderUI *)v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 3);
        v7 = v10;
      }
      *a1 = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
