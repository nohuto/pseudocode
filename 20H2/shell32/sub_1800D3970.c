/*
 * XREFs of sub_1800D3970 @ 0x1800D3970
 * Callers:
 *     sub_1800D38B0 @ 0x1800D38B0 (sub_1800D38B0.c)
 *     sub_180139670 @ 0x180139670 (sub_180139670.c)
 *     sub_180139680 @ 0x180139680 (sub_180139680.c)
 *     sub_180139690 @ 0x180139690 (sub_180139690.c)
 *     sub_1801396A0 @ 0x1801396A0 (sub_1801396A0.c)
 *     sub_1801396B0 @ 0x1801396B0 (sub_1801396B0.c)
 * Callees:
 *     sub_1800F5678 @ 0x1800F5678 (sub_1800F5678.c)
 */

__int64 __fastcall sub_1800D3970(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 26);
  if ( !v1 && a1 )
    sub_1800F5678((LPVOID)a1);
  return v1;
}
