/*
 * XREFs of ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1801CAC10
 * Callers:
 *     <none>
 * Callees:
 *     IsFilteredByProperty @ 0x18006298C (IsFilteredByProperty.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18006BEE0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnFilterChanged(
        CDefView *this,
        __int64 a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  int v4; // edi
  int v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( a4
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 89) + 24LL))(
          *((_QWORD *)this + 89),
          8LL,
          &v9),
        v9)
    || (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 59),
                       *((_QWORD *)this + 37),
                       a3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct IFilterCondition *))(**((_QWORD **)this + 89) + 96LL))(
           *((_QWORD *)this + 89),
           a3,
           a4);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 154) = 1;
      *((_DWORD *)this + 158) |= 6u;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 248), 0);
    }
  }
  return (unsigned int)v4;
}
