/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180229574
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180229260 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180229660 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18022A230 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18022A4C0 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleUndoUnit@@XZ @ 0x18022A0A4 (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleU.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18022A878 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  struct IOleUndoUnit *v5; // rax
  HDPA *v6; // r14
  int *v7; // rax
  int v8; // esi
  struct IOleUndoUnit *v9; // rbx

  v2 = 0;
  if ( !*((_DWORD *)this + 16) )
  {
    if ( a2 )
    {
      v6 = (HDPA *)((char *)this + 56);
      v7 = (int *)*((_QWORD *)this + 7);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      do
        --v8;
      while ( v8 >= 0 && g_pfn_DPA_GetPtr(*v6, v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v6);
          ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
        }
        while ( v9 != a2 );
      }
      else if ( *((struct IOleUndoUnit **)this + 4) == a2 )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack(this);
        if ( !v5 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
      *((_DWORD *)this + 16) = 0;
    }
  }
  return v2;
}
