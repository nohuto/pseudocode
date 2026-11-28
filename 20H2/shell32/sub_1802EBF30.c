/*
 * XREFs of sub_1802EBF30 @ 0x1802EBF30
 * Callers:
 *     sub_180131C00 @ 0x180131C00 (sub_180131C00.c)
 *     sub_1802EDC70 @ 0x1802EDC70 (sub_1802EDC70.c)
 * Callees:
 *     sub_1802EA6A0 @ 0x1802EA6A0 (sub_1802EA6A0.c)
 */

__int64 __fastcall sub_1802EBF30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1802EA6A0((LPVOID)a1, 1);
  return v1;
}
