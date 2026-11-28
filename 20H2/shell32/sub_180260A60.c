/*
 * XREFs of sub_180260A60 @ 0x180260A60
 * Callers:
 *     sub_18012FD80 @ 0x18012FD80 (sub_18012FD80.c)
 *     sub_180266CD0 @ 0x180266CD0 (sub_180266CD0.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_0 @ 0x18025BA90 (--_Gexception@std@@UEAAPEAXI@Z_0.c)
 */

__int64 __fastcall sub_180260A60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
