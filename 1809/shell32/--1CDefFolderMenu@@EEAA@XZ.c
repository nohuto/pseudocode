/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D464
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18004DB10 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180206AD0 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     HDXA_DeleteAll @ 0x18004D034 (HDXA_DeleteAll.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004D6F0 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180053700 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     FreeIDListArrayChild @ 0x1800C3970 (FreeIDListArrayChild.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  struct _DSA *v4; // rdi
  __int64 i; // rdi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID *v8; // rdi
  unsigned __int64 j; // rsi
  __int64 v10; // rdi
  __int64 *v11; // rsi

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
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
      *((_QWORD *)this + 15),
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 20),
      0LL,
      4,
      *((unsigned int *)this + 44),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 16LL))(*((_QWORD *)this + 15));
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( v4 )
  {
    HDXA_DeleteAll(*((HDSA *)this + 25));
    DSA_Destroy(v4);
  }
  DSA_Destroy(*((HDSA *)this + 26));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  SafeRelease<IShellView>((char *)this + 112);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
  SafeRelease<IShellItemArray>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 30);
  SafeRelease<IShellView>((char *)this + 1352);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((_QWORD *)this + 28), *((unsigned int *)this + 58));
  v6 = (void *)*((_QWORD *)this + 164);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 28) = 0LL;
  if ( v6 )
    DeleteObject(v6);
  v7 = (void *)*((_QWORD *)this + 165);
  if ( v7 )
    DeleteObject(v7);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v8 = (LPVOID *)((char *)this + 1360);
  for ( j = 0LL; j < *((_QWORD *)this + 171); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v8 + j));
    *((_QWORD *)*v8 + j) = 0LL;
  }
  CoTaskMemFree(*v8);
  *v8 = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((char *)this + 1360);
  v10 = 64LL;
  v11 = (__int64 *)((char *)this + 1288);
  do
  {
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(--v11);
    --v10;
  }
  while ( v10 );
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 8);
}
