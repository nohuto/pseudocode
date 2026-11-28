/*
 * XREFs of ?_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z @ 0x18007F7FC
 * Callers:
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x18007F7B0 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x180082B70 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleRange(CListViewHost *this, int *a2, int *a3)
{
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = -1;
  *a3 = -1;
  if ( *((_QWORD *)this + 134) )
  {
    v5 = 0;
    *a2 = 0;
    *a3 = IListView_GetItemCount(*((_QWORD *)this + 108)) - 1;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 108) + 1136LL))(
           *((_QWORD *)this + 108),
           &v7,
           &v8);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      *a3 = v8;
    }
  }
  return (unsigned int)v5;
}
