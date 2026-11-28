/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x1800503B8
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x180050950 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18014BFF0 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18001EC90 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004F0D0 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     HDXA_Destroy @ 0x18009AF98 (HDXA_Destroy.c)
 *     FreeIDListArrayChild @ 0x18009E91C (FreeIDListArrayChild.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  CDefFolderMenuCallback *v4; // r10
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // r11
  __int64 (__fastcall *v7)(CDefFolderMenuCallback *); // rax
  __int64 i; // rdi
  void *v9; // rcx
  void *v10; // rcx
  LPVOID *v11; // rdi
  unsigned __int64 j; // rsi
  __int64 v13; // rdi
  char *v14; // rsi

  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    CSafeServiceSite::Release(*((CSafeServiceSite **)this + 31));
  }
  v3 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = (CDefFolderMenuCallback *)*((_QWORD *)this + 15);
    v5 = *(_QWORD *)v4;
    v6 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v4 + 24LL);
    if ( v6 != CDefFolderMenuCallback::CallBack )
    {
      ((void (__fastcall *)(CDefFolderMenuCallback *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))v6)(
        v4,
        *((_QWORD *)this + 19),
        *((_QWORD *)this + 20),
        0LL,
        4,
        *((unsigned int *)this + 44),
        0LL);
      v4 = (CDefFolderMenuCallback *)*((_QWORD *)this + 15);
      v5 = *(_QWORD *)v4;
    }
    v7 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *))(v5 + 16);
    if ( v7 == CDefFolderMenuCallback::Release )
      CDefFolderMenuCallback::Release(v4);
    else
      v7(v4);
  }
  HDXA_Destroy(*((HDSA *)this + 25));
  DSA_Destroy(*((HDSA *)this + 26));
  SafeRelease<IUpdatableItemSet>((char *)this + 152);
  SafeRelease<IShellItemArray>((char *)this + 112);
  SafeRelease<IDataObject>((char *)this + 128);
  SafeRelease<IShellItemArray>((char *)this + 136);
  SafeRelease<IUpdatableItemSet>((char *)this + 240);
  SafeRelease<IPropertyBag>((char *)this + 1352);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((_QWORD *)this + 28), *((unsigned int *)this + 58));
  v9 = (void *)*((_QWORD *)this + 164);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 28) = 0LL;
  if ( v9 )
    DeleteObject(v9);
  v10 = (void *)*((_QWORD *)this + 165);
  if ( v10 )
    DeleteObject(v10);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v11 = (LPVOID *)((char *)this + 1360);
  for ( j = 0LL; j < *((_QWORD *)this + 171); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v11 + j));
    *((_QWORD *)*v11 + j) = 0LL;
  }
  CoTaskMemFree(*v11);
  *v11 = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((char *)this + 1360);
  v13 = 64LL;
  v14 = (char *)this + 1288;
  do
  {
    v14 -= 8;
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v14);
    --v13;
  }
  while ( v13 );
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
