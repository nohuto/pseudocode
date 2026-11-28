/*
 * XREFs of sub_1803CB984 @ 0x1803CB984
 * Callers:
 *     sub_1803C8BD0 @ 0x1803C8BD0 (sub_1803C8BD0.c)
 *     sub_1803CA980 @ 0x1803CA980 (sub_1803CA980.c)
 *     sub_1803CB7D8 @ 0x1803CB7D8 (sub_1803CB7D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CACA0 @ 0x1803CACA0 (sub_1803CACA0.c)
 */

__int64 __fastcall sub_1803CB984(__int64 a1, __int64 *a2)
{
  sub_1803CACA0(*a2, a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
  *a2 = 0LL;
  return 0LL;
}
