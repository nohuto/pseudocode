/*
 * XREFs of sub_18038E3C0 @ 0x18038E3C0
 * Callers:
 *     sub_180133F90 @ 0x180133F90 (sub_180133F90.c)
 *     sub_180133FA0 @ 0x180133FA0 (sub_180133FA0.c)
 *     sub_180133FB0 @ 0x180133FB0 (sub_180133FB0.c)
 *     sub_180133FC0 @ 0x180133FC0 (sub_180133FC0.c)
 *     sub_18038E420 @ 0x18038E420 (sub_18038E420.c)
 * Callees:
 *     sub_18038DD84 @ 0x18038DD84 (sub_18038DD84.c)
 */

__int64 __fastcall sub_18038E3C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_18038DD84((_QWORD *)a1);
  return v1;
}
