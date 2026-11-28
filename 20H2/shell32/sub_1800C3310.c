/*
 * XREFs of sub_1800C3310 @ 0x1800C3310
 * Callers:
 *     sub_1800F400C @ 0x1800F400C (sub_1800F400C.c)
 *     sub_180133A60 @ 0x180133A60 (sub_180133A60.c)
 *     sub_180133A70 @ 0x180133A70 (sub_180133A70.c)
 * Callees:
 *     sub_1800F3E80 @ 0x1800F3E80 (sub_1800F3E80.c)
 */

__int64 __fastcall sub_1800C3310(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1800F3E80((LPVOID)a1);
  return v1;
}
