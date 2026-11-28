/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x18003E614
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18003F980 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18020A720 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     HDXA_Destroy @ 0x18003DF04 (HDXA_Destroy.c)
 *     FreeIDListArrayChild @ 0x18003E5BC (FreeIDListArrayChild.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041294 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x180041AF0 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  char *v4; // rdi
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
  SafeRelease<IUpdatableItemSet>(v4);
  SafeRelease<IItemCollection>((char *)this + 112);
  SafeRelease<IItemCollection>((char *)this + 128);
  SafeRelease<IShellItemArray>((char *)this + 136);
  SafeRelease<IUpdatableItemSet>((char *)this + 240);
  SafeRelease<IItemCollection>((char *)this + 1352);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((LPVOID **)this + 28), *((_DWORD *)this + 58));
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
  SafeRelease<IItemCollection>((char *)this + 8);
}
