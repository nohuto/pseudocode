/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x18017DE70
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801809E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801946F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18009F3D4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
    SafeRelease<IShellFolder3>(&v10);
  }
  return (unsigned int)v8;
}
