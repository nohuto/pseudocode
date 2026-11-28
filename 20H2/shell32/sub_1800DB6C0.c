/*
 * XREFs of sub_1800DB6C0 @ 0x1800DB6C0
 * Callers:
 *     sub_180130D60 @ 0x180130D60 (sub_180130D60.c)
 *     sub_180130D70 @ 0x180130D70 (sub_180130D70.c)
 *     sub_180130D80 @ 0x180130D80 (sub_180130D80.c)
 *     sub_180130D90 @ 0x180130D90 (sub_180130D90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB6C0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 224));
}
