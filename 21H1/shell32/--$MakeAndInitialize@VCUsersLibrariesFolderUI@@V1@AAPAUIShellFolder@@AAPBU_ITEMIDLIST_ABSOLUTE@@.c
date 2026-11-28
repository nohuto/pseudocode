/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YGJPAPAVCUsersLibrariesFolderUI@@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEECB7
 * Callers:
 *     _UsersLibrariesFolderUI_CreateInstance@16 @ 0x69AEFB60 (_UsersLibrariesFolderUI_CreateInstance@16.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69A282C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemResources@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD3740 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemResour.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QAE@XZ @ 0x69AEED23 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEF36D (-RuntimeClassInitialize@CUsersLibrariesFolderUI@@QAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        CUsersLibrariesFolderUI **a1,
        struct IShellFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3)
{
  CUsersLibrariesFolderUI *v5; // eax
  CUsersLibrariesFolderUI *v6; // esi
  int v7; // edi

  *a1 = 0;
  v5 = (CUsersLibrariesFolderUI *)operator new(0x14u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>(v5);
  *(_DWORD *)v6 = &CUsersLibrariesFolderUI::`vftable';
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 4) = 0;
  v7 = CUsersLibrariesFolderUI::RuntimeClassInitialize(v6, *a2, *a3);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef((int)v6);
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemResources>::Release((volatile signed __int32 *)v6);
  return v7;
}
