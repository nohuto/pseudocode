/*
 * XREFs of sub_180365F94 @ 0x180365F94
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365BEC @ 0x180365BEC (sub_180365BEC.c)
 */

__int64 __fastcall sub_180365F94(__int64 *a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)sub_180365BEC(a1, (__int64)a2) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a1 + 184))(a1, a3);
    if ( v6 >= 0 )
    {
      v7 = (const ITEMIDLIST *)a1[11];
      if ( v7 )
      {
        v6 = sub_18008C0D4(v7, a2, (LPITEMIDLIST *)(*a3 + 88LL));
        if ( v6 < 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v6;
}
