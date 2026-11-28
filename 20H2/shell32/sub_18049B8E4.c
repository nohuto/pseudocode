/*
 * XREFs of sub_18049B8E4 @ 0x18049B8E4
 * Callers:
 *     sub_18049B670 @ 0x18049B670 (sub_18049B670.c)
 *     sub_18049D480 @ 0x18049D480 (sub_18049D480.c)
 *     sub_18049DA10 @ 0x18049DA10 (sub_18049DA10.c)
 *     sub_18049DEF0 @ 0x18049DEF0 (sub_18049DEF0.c)
 *     sub_18049EC20 @ 0x18049EC20 (sub_18049EC20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049B8E4(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
