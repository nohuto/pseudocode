/*
 * XREFs of sub_1802AAD20 @ 0x1802AAD20
 * Callers:
 *     SHELL32_881 @ 0x1802AB590 (SHELL32_881.c)
 * Callees:
 *     sub_1802AA7E0 @ 0x1802AA7E0 (sub_1802AA7E0.c)
 */

__int64 __fastcall sub_1802AAD20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1802AA7E0((LPVOID)a1, 1);
  return v1;
}
