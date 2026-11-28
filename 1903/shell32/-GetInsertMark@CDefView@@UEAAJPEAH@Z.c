/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801C5990
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801C8590 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801DCF60 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BC064 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  int v6; // edx
  int v7; // eax
  int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]

  v2 = 0LL;
  v4 = *((_QWORD *)this + 148);
  v10 = 0LL;
  v6 = 0;
  v11 = 0LL;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 152LL))(v4, &v10);
    v6 = v11;
    v8 = v7;
    v2 = v10;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( v2 )
      *a2 = v6;
    else
      *a2 = IListControl_GetItemCount(*((_QWORD *)this + 148), 0LL);
    SafeRelease<IShellItemArray>(&v10);
  }
  return (unsigned int)v8;
}
