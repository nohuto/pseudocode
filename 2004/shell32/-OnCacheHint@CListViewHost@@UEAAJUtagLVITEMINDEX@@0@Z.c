/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180081780
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x180080690 (IListView_GetItemCount.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180081820 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  __int64 v4; // r9
  CListViewHost *v5; // rdi
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 210);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 210) = v3 | 0x800;
    return 0LL;
  }
  v4 = *((_QWORD *)this + 108);
  v5 = (CListViewHost *)((char *)this - 16);
  v6 = 0;
  if ( *((_QWORD *)this + 134) )
  {
    v7 = IListView_GetItemCount(v4) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 1136LL))(v4, &v9, &v10) >= 0 )
  {
    v6 = v9;
    v7 = v10;
LABEL_5:
    CListViewHost::_UpdateCachedItems(v5, v6, v7);
  }
  return 0LL;
}
