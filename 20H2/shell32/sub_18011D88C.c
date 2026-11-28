/*
 * XREFs of sub_18011D88C @ 0x18011D88C
 * Callers:
 *     sub_1800C4830 @ 0x1800C4830 (sub_1800C4830.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 *     sub_1801DE9C8 @ 0x1801DE9C8 (sub_1801DE9C8.c)
 *     sub_1801EB364 @ 0x1801EB364 (sub_1801EB364.c)
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 *     sub_180236538 @ 0x180236538 (sub_180236538.c)
 *     sub_1802704B8 @ 0x1802704B8 (sub_1802704B8.c)
 *     sub_1802704C8 @ 0x1802704C8 (sub_1802704C8.c)
 *     sub_1802A8AA8 @ 0x1802A8AA8 (sub_1802A8AA8.c)
 *     sub_1802CA5F0 @ 0x1802CA5F0 (sub_1802CA5F0.c)
 *     sub_1802CA7C0 @ 0x1802CA7C0 (sub_1802CA7C0.c)
 *     sub_180358578 @ 0x180358578 (sub_180358578.c)
 *     sub_1803D9A20 @ 0x1803D9A20 (sub_1803D9A20.c)
 *     sub_1803D9B00 @ 0x1803D9B00 (sub_1803D9B00.c)
 *     sub_1803D9BE0 @ 0x1803D9BE0 (sub_1803D9BE0.c)
 *     sub_1803DCF80 @ 0x1803DCF80 (sub_1803DCF80.c)
 *     sub_1803DCFD0 @ 0x1803DCFD0 (sub_1803DCFD0.c)
 *     sub_1803E6790 @ 0x1803E6790 (sub_1803E6790.c)
 *     sub_1803E7A00 @ 0x1803E7A00 (sub_1803E7A00.c)
 *     sub_1803EAE24 @ 0x1803EAE24 (sub_1803EAE24.c)
 *     sub_1803F4BC8 @ 0x1803F4BC8 (sub_1803F4BC8.c)
 *     sub_1803F5DB0 @ 0x1803F5DB0 (sub_1803F5DB0.c)
 *     sub_1803FF4C0 @ 0x1803FF4C0 (sub_1803FF4C0.c)
 *     sub_180576340 @ 0x180576340 (sub_180576340.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011D88C(volatile signed __int32 *a1)
{
  signed __int32 v1; // r8d
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  do
  {
    if ( v1 == _InterlockedCompareExchange(a1, v1 + 1, v1) )
      break;
    v1 = *a1;
  }
  while ( *a1 != 0x7FFFFFFF );
  result = (unsigned int)(v1 + 1);
  if ( v1 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  return result;
}
