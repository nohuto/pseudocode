/*
 * XREFs of sub_180354074 @ 0x180354074
 * Callers:
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180354074(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 7;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1);
  switch ( v2 )
  {
    case 1:
    case 3:
      return 169;
    case 5:
      return 171;
    case 6:
      return 170;
    case 8:
      return 171;
  }
  return v1;
}
