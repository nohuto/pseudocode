/*
 * XREFs of sub_18001D640 @ 0x18001D640
 * Callers:
 *     sub_18001D574 @ 0x18001D574 (sub_18001D574.c)
 *     sub_18001DD60 @ 0x18001DD60 (sub_18001DD60.c)
 *     sub_18001DE10 @ 0x18001DE10 (sub_18001DE10.c)
 *     sub_180020150 @ 0x180020150 (sub_180020150.c)
 *     sub_18012FE80 @ 0x18012FE80 (sub_18012FE80.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_0 @ 0x18025BA90 (--_Gexception@std@@UEAAPEAXI@Z_0.c)
 */

__int64 __fastcall sub_18001D640(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1u);
  return v1;
}
