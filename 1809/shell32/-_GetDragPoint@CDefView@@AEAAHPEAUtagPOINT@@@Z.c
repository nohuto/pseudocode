/*
 * XREFs of ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801D3540
 * Callers:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C25F0 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  BOOL v4; // esi
  __int64 v5; // rcx
  __int64 v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*((_DWORD *)this + 200) & 0x101) != 0;
  if ( (*((_DWORD *)this + 200) & 0x101) != 0 )
  {
    *a2 = *(struct tagPOINT *)((char *)this + 688);
  }
  else
  {
    v5 = *((_QWORD *)this + 152);
    if ( v5 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 224LL))(v5, v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 152) + 216LL))(
        *((_QWORD *)this + 152),
        v7,
        a2);
      SafeRelease<IShellItemArray>(v7);
    }
    else
    {
      a2->y = 0;
      a2->x = 0;
    }
  }
  return v4;
}
