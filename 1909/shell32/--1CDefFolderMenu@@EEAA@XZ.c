/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x1800881C0
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x180089570 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180209D00 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041C94 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     HDXA_Destroy @ 0x180087AB0 (HDXA_Destroy.c)
 *     FreeIDListArrayChild @ 0x180088168 (FreeIDListArrayChild.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18008B680 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  char *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 i; // rdi
  void *v8; // rcx
  void *v9; // rcx
  LPVOID *v10; // rdi
  unsigned __int64 j; // rsi
  __int64 v12; // rdi
  __int64 *v13; // rsi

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
    v4 = (char *)this + 152;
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
  else
  {
    v4 = (char *)this + 152;
  }
  HDXA_Destroy(*((HDSA *)this + 25));
  DSA_Destroy(*((HDSA *)this + 26));
  SafeRelease<IUpdatableItemSet>(v4, v5);
  SafeRelease<IItemCollection>((__int64 *)this + 14);
  SafeRelease<IItemCollection>((__int64 *)this + 16);
  SafeRelease<IShellItemArray>((char *)this + 136);
  SafeRelease<IUpdatableItemSet>((char *)this + 240, v6);
  SafeRelease<IItemCollection>((__int64 *)this + 169);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((LPVOID **)this + 28), *((_DWORD *)this + 58));
  v8 = (void *)*((_QWORD *)this + 164);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 28) = 0LL;
  if ( v8 )
    DeleteObject(v8);
  v9 = (void *)*((_QWORD *)this + 165);
  if ( v9 )
    DeleteObject(v9);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v10 = (LPVOID *)((char *)this + 1360);
  for ( j = 0LL; j < *((_QWORD *)this + 171); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v10 + j));
    *((_QWORD *)*v10 + j) = 0LL;
  }
  CoTaskMemFree(*v10);
  *v10 = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 1360);
  v12 = 64LL;
  v13 = (__int64 *)((char *)this + 1288);
  do
  {
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(--v13);
    --v12;
  }
  while ( v12 );
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
