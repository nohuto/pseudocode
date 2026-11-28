/*
 * XREFs of ??1COpenWithMenu@@MAE@XZ @ 0x6996061C
 * Callers:
 *     ??_GCOpenWithMenu@@MAEPAXI@Z @ 0x699605F8 (--_GCOpenWithMenu@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DestroyCallback@?$CDPA_Base@VCAppInfo@@V?$CTContainer_PolicyUnOwned@VCAppInfo@@@@@@QAEXP6GHPAVCAppInfo@@PAX@Z1@Z @ 0x69BA41BB (-DestroyCallback@-$CDPA_Base@VCAppInfo@@V-$CTContainer_PolicyUnOwned@VCAppInfo@@@@@@QAEXP6GHPAVC.c)
 */

void __thiscall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // eax
  int i; // edi
  HGDIOBJ *Ptr; // eax
  HGDIOBJ *v5; // ebx
  int v6; // ecx
  HDPA *v7; // edi
  INT_PTR v8; // [esp-4h] [ebp-20h]

  v2 = (struct _DPA *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      LODWORD(v8) = i;
      Ptr = (HGDIOBJ *)g_pfn_DPA_GetPtr(v2, v8);
      v5 = Ptr;
      if ( Ptr[134] )
        DeleteObject(Ptr[134]);
      LocalFree(v5);
      v2 = (struct _DPA *)*((_DWORD *)this + 14);
    }
    DPA_Destroy(v2);
  }
  SafeRelease<IFolderFilter>((int *)this + 12);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  CoTaskMemFree(*((LPVOID *)this + 13));
  if ( *((_DWORD *)this + 7) )
    DestroyMenu(*((HMENU *)this + 7));
  v7 = (HDPA *)((char *)this + 40);
  if ( this != (COpenWithMenu *)-40 )
  {
    if ( !*v7 )
      goto LABEL_14;
    DPA_DestroyCallback(*v7, COpenWithArray::_DeleteAppInfo, 0);
    *v7 = 0;
  }
  if ( *v7 )
  {
    CDPA_Base<CAppInfo,CTContainer_PolicyUnOwned<CAppInfo>>::DestroyCallback(v6, v6);
    DPA_Destroy(*v7);
    *v7 = 0;
  }
LABEL_14:
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
