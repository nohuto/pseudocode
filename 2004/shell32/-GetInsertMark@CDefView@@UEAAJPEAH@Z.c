/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801E7950
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801EA630 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801FEE78 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180037424 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int ItemCount; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 148);
  v8 = 0LL;
  if ( v3 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 152LL))(v3, &v8);
  else
    v5 = -2147467259;
  if ( v5 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( (_QWORD)v8 )
      ItemCount = DWORD2(v8);
    else
      ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 148), 0LL);
    *a2 = ItemCount;
    SafeRelease<IShellItemArray>((__int64 *)&v8);
  }
  return (unsigned int)v5;
}
