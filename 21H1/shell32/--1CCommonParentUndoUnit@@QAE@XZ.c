/*
 * XREFs of ??1CCommonParentUndoUnit@@QAE@XZ @ 0x698DF6AC
 * Callers:
 *     ??_GCUndoManager@@AAEPAXI@Z @ 0x698DF67A (--_GCUndoManager@@AAEPAXI@Z.c)
 *     ??0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z @ 0x698DF74B (--0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z.c)
 *     ?Release@CCommonParentUndoUnit@@UAGKXZ @ 0x69AD24D0 (-Release@CCommonParentUndoUnit@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommonParentUndoUnit::~CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  bool v2; // zf
  int v3; // ecx
  struct _DPA *v4; // eax

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_DWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_DWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_DWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  if ( !v2 )
    SysFreeString(*((BSTR *)this + 5));
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 4));
  v4 = (struct _DPA *)*((_DWORD *)this + 7);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 7) = 0;
  }
}
