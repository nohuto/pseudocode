/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x18007F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z @ 0x18007F7FC (-_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18007F8AC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  CListViewHost *v4; // rbx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = *((_DWORD *)this + 206);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 206) = v3 | 0x800;
  }
  else
  {
    v4 = (CListViewHost *)((char *)this - 16);
    if ( (int)CListViewHost::_GetVisibleRange((CListViewHost *)((char *)this - 16), &v7, &v6) >= 0 )
      CListViewHost::_UpdateCachedItems(v4, v7, v6);
  }
  return 0LL;
}
