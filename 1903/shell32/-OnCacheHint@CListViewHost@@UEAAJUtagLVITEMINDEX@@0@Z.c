/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180076FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180077040 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     IListView_GetItemCount @ 0x18007A838 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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

  v3 = *((_DWORD *)this + 206);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 206) = v3 | 0x800;
    return 0LL;
  }
  v4 = *((_QWORD *)this + 106);
  v5 = (CListViewHost *)((char *)this - 16);
  v6 = 0;
  if ( *((_QWORD *)this + 132) )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IListView_GetItemCount)(v4, a2, a3) - 1;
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
