/*
 * XREFs of ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x1804EF6B0
 * Callers:
 *     ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x1802510A0 (--_GCUniversalDelegateFolder@@UEAAPEAXI@Z.c)
 *     ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z @ 0x1804EF748 (--_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(CDelegateFolderBaseNoUI *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = (_QWORD *)((char *)this + 24);
  *(_QWORD *)this = &CDelegateFolderBaseNoUI::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CDelegateFolderBaseNoUI::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  v2 = (void *)*((_QWORD *)this + 6);
  *v1 = &CDelegateFolderBaseNoUI::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  CoTaskMemFree(v2);
  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(v1);
}
