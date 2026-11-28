/*
 * XREFs of sub_1C0021D48 @ 0x1C0021D48
 * Callers:
 *     sub_1C0021E88 @ 0x1C0021E88 (sub_1C0021E88.c)
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 * Callees:
 *     sub_1C00222D4 @ 0x1C00222D4 (sub_1C00222D4.c)
 */

__int64 __fastcall sub_1C0021D48(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = sub_1C00222D4(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
