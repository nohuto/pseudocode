/*
 * XREFs of sub_180389740 @ 0x180389740
 * Callers:
 *     sub_180133E40 @ 0x180133E40 (sub_180133E40.c)
 *     sub_180133E50 @ 0x180133E50 (sub_180133E50.c)
 *     sub_180133E60 @ 0x180133E60 (sub_180133E60.c)
 *     sub_180133E70 @ 0x180133E70 (sub_180133E70.c)
 *     sub_180133E80 @ 0x180133E80 (sub_180133E80.c)
 *     sub_180133E90 @ 0x180133E90 (sub_180133E90.c)
 *     sub_180133EA0 @ 0x180133EA0 (sub_180133EA0.c)
 *     sub_18038ACE0 @ 0x18038ACE0 (sub_18038ACE0.c)
 * Callees:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x180388030 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_3.c)
 */

__int64 __fastcall sub_180389740(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    std::stringbuf::`scalar deleting destructor'((LPVOID)a1, 1);
  return v1;
}
