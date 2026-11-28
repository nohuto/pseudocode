/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800126F4
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800126B8 (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180276D30 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x180277A20 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 * Callees:
 *     <none>
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  struct _DPA *v1; // r8
  struct IOleUndoUnit *result; // rax
  int v3; // ecx

  v1 = (struct _DPA *)*((_QWORD *)this + 7);
  result = 0LL;
  if ( v1 )
    v3 = *(_DWORD *)v1;
  else
    v3 = 0;
  if ( v3 )
    return (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(v1, v3 - 1);
  return result;
}
