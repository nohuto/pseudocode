/*
 * XREFs of sub_1803CBC90 @ 0x1803CBC90
 * Callers:
 *     sub_1803C8D00 @ 0x1803C8D00 (sub_1803C8D00.c)
 *     sub_1803C8E10 @ 0x1803C8E10 (sub_1803C8E10.c)
 *     sub_1803C9030 @ 0x1803C9030 (sub_1803C9030.c)
 *     sub_1803C9360 @ 0x1803C9360 (sub_1803C9360.c)
 *     sub_1803C93F0 @ 0x1803C93F0 (sub_1803C93F0.c)
 *     sub_1803C98A0 @ 0x1803C98A0 (sub_1803C98A0.c)
 *     sub_1803C9F00 @ 0x1803C9F00 (sub_1803C9F00.c)
 *     sub_1803CA220 @ 0x1803CA220 (sub_1803CA220.c)
 *     sub_1803CA2B0 @ 0x1803CA2B0 (sub_1803CA2B0.c)
 *     sub_1803CA8F0 @ 0x1803CA8F0 (sub_1803CA8F0.c)
 *     sub_1803CAA90 @ 0x1803CAA90 (sub_1803CAA90.c)
 *     sub_1803CABB0 @ 0x1803CABB0 (sub_1803CABB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803CBC90(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_1803CBB48(a1, 0);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 160))(*(_QWORD *)(a1 + 160), a2, a3);
  return result;
}
