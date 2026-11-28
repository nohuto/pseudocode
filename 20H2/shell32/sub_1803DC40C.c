/*
 * XREFs of sub_1803DC40C @ 0x1803DC40C
 * Callers:
 *     sub_1803E21A0 @ 0x1803E21A0 (sub_1803E21A0.c)
 *     sub_1803E21C0 @ 0x1803E21C0 (sub_1803E21C0.c)
 *     sub_1804618B8 @ 0x1804618B8 (sub_1804618B8.c)
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1803DC40C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
