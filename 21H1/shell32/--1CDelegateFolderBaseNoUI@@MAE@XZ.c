/*
 * XREFs of ??1CDelegateFolderBaseNoUI@@MAE@XZ @ 0x69CBA44D
 * Callers:
 *     ??_ECExplorerBrowserResultsFolder@@UAEPAXI@Z @ 0x69AAEDE9 (--_ECExplorerBrowserResultsFolder@@UAEPAXI@Z.c)
 *     ??_GCDelegateFolderBaseNoUI@@MAEPAXI@Z @ 0x69CBA4AE (--_GCDelegateFolderBaseNoUI@@MAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(CDelegateFolderBaseNoUI *this)
{
  _DWORD *v1; // esi
  void *v2; // [esp-4h] [ebp-8h]

  v2 = (void *)*((_DWORD *)this + 6);
  v1 = (_DWORD *)((char *)this + 12);
  *(_DWORD *)this = &CDelegateFolderBaseNoUI::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 1) = &CDelegateFolderBaseNoUI::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 2) = &CDelegateFolderBaseNoUI::`vftable'{for `CObjectWithBackReferences'};
  *((_DWORD *)this + 3) = &CDelegateFolderBaseNoUI::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  CoTaskMemFree(v2);
  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(v1);
}
