/*
 * XREFs of sub_1800F71B0 @ 0x1800F71B0
 * Callers:
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 *     sub_180130870 @ 0x180130870 (sub_180130870.c)
 * Callees:
 *     sub_1800F71F0 @ 0x1800F71F0 (sub_1800F71F0.c)
 */

__int64 __fastcall sub_1800F71B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_1800F71F0((LPVOID)a1);
  return v1;
}
