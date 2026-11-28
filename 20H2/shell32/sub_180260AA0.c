/*
 * XREFs of sub_180260AA0 @ 0x180260AA0
 * Callers:
 *     sub_18012FE10 @ 0x18012FE10 (sub_18012FE10.c)
 *     sub_18012FE20 @ 0x18012FE20 (sub_18012FE20.c)
 *     sub_18012FE30 @ 0x18012FE30 (sub_18012FE30.c)
 *     sub_18012FE40 @ 0x18012FE40 (sub_18012FE40.c)
 *     sub_180267110 @ 0x180267110 (sub_180267110.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_1 @ 0x18025BD80 (--_Gexception@std@@UEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_180260AA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
