/*
 * XREFs of sub_18035E810 @ 0x18035E810
 * Callers:
 *     sub_180133A40 @ 0x180133A40 (sub_180133A40.c)
 *     sub_180133A50 @ 0x180133A50 (sub_180133A50.c)
 *     sub_18035F3B0 @ 0x18035F3B0 (sub_18035F3B0.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_1 @ 0x18025BD80 (--_Gexception@std@@UEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_18035E810(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
