/*
 * XREFs of ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757
 * Callers:
 *     ??_ECDefFolderMenu@@EAEPAXI@Z @ 0x698FF730 (--_ECDefFolderMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ?Release@CSafeServiceSite@@UAGKXZ @ 0x698FFA90 (-Release@CSafeServiceSite@@UAGKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

void __thiscall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD); // ecx
  struct _DSA *v5; // esi
  HKEY *v6; // esi
  void *v7; // eax
  unsigned int v8; // ebx
  LPVOID *v9; // esi

  v2 = *((_DWORD *)this + 35);
  v3 = 0;
  *(_DWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_DWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_DWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = 0;
    CSafeServiceSite::Release(*((CSafeServiceSite **)this + 35));
  }
  if ( *((_DWORD *)this + 15) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 15), 0);
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)this + 15)
                                                                                            + 12);
    v4(v4, *((_DWORD *)this + 15), *((_DWORD *)this + 19), *((_DWORD *)this + 20), 0, 4, *((_DWORD *)this + 23), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 15) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 15) + 8),
      *((_DWORD *)this + 15));
  }
  v5 = (struct _DSA *)*((_DWORD *)this + 29);
  if ( v5 )
  {
    HDXA_DeleteAll(*((HDSA *)this + 29));
    DSA_Destroy(v5);
  }
  DSA_Destroy(*((HDSA *)this + 30));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
  SafeRelease<IFolderFilter>((int *)this + 14);
  SafeRelease<IFolderFilter>((int *)this + 16);
  SafeRelease<IFolderFilter>((int *)this + 17);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 34);
  SafeRelease<IPropertyBag>((char *)this + 708);
  if ( *((_DWORD *)this + 36) )
  {
    v6 = (HKEY *)((char *)this + 148);
    do
    {
      RegCloseKey(*v6);
      ++v3;
      ++v6;
    }
    while ( v3 < *((_DWORD *)this + 36) );
  }
  FreeIDListArrayChild(*((LPVOID *)this + 32));
  v7 = (void *)*((_DWORD *)this + 169);
  v8 = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 32) = 0;
  if ( v7 )
    DeleteObject(v7);
  if ( *((_DWORD *)this + 170) )
    DeleteObject(*((HGDIOBJ *)this + 170));
  CoTaskMemFree(*((LPVOID *)this + 31));
  v9 = (LPVOID *)((char *)this + 712);
  if ( *((_DWORD *)this + 179) )
  {
    do
    {
      CoTaskMemFree(*((LPVOID *)*v9 + v8));
      *((_DWORD *)*v9 + v8++) = 0;
    }
    while ( v8 < *((_DWORD *)this + 179) );
  }
  CoTaskMemFree(*v9);
  *v9 = 0;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 181) = 0;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 712);
  `eh vector destructor iterator'(
    (char *)this + 404,
    4u,
    0x40u,
    (void (__thiscall *)(void *))ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
