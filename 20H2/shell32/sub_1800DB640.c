/*
 * XREFs of sub_1800DB640 @ 0x1800DB640
 * Callers:
 *     sub_180130AF0 @ 0x180130AF0 (sub_180130AF0.c)
 *     sub_180130B00 @ 0x180130B00 (sub_180130B00.c)
 *     sub_180130B10 @ 0x180130B10 (sub_180130B10.c)
 *     sub_180130B20 @ 0x180130B20 (sub_180130B20.c)
 *     sub_180130B30 @ 0x180130B30 (sub_180130B30.c)
 *     sub_180130B40 @ 0x180130B40 (sub_180130B40.c)
 *     sub_180130B50 @ 0x180130B50 (sub_180130B50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB640(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 72) + 1);
  *(_DWORD *)(a1 + 72) = result;
  return result;
}
