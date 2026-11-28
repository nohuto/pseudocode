/*
 * XREFs of sub_1800DEDD0 @ 0x1800DEDD0
 * Callers:
 *     sub_180076C7C @ 0x180076C7C (sub_180076C7C.c)
 *     sub_1800DECE8 @ 0x1800DECE8 (sub_1800DECE8.c)
 *     sub_180366D90 @ 0x180366D90 (sub_180366D90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1800DEDD0(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rcx

  result = &off_18058A618;
  *a1 = &off_18058A618;
  v2 = a1[1];
  if ( v2 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
