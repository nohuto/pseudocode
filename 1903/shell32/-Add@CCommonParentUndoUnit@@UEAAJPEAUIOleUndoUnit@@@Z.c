/*
 * XREFs of ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180277590
 * Callers:
 *     ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180277630 (-Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802776C0 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180277770 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1802778C0 (-Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180278850 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180278B10 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18001DE94 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180278F58 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Add(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  struct IOleUndoUnit *v6; // rax

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    }
    else
    {
      v6 = CCommonParentUndoUnit::_PeekStack(this);
      if ( v6 )
        ((void (__fastcall *)(struct IOleUndoUnit *))v6->lpVtbl->OnNextAdd)(v6);
      v4 = CCommonParentUndoUnit::_PushStack(this, a2);
      if ( v4 >= 0 )
        ((void (__fastcall *)(struct IOleUndoUnit *))a2->lpVtbl->AddRef)(a2);
    }
  }
  return (unsigned int)v4;
}
