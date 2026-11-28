/*
 * XREFs of sub_1C0021D04 @ 0x1C0021D04
 * Callers:
 *     sub_1C0021E88 @ 0x1C0021E88 (sub_1C0021E88.c)
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 * Callees:
 *     sub_1C00221E0 @ 0x1C00221E0 (sub_1C00221E0.c)
 */

__int64 __fastcall sub_1C0021D04(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1C00221E0(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
