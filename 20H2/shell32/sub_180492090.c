/*
 * XREFs of sub_180492090 @ 0x180492090
 * Callers:
 *     sub_180137F50 @ 0x180137F50 (sub_180137F50.c)
 *     sub_180137F60 @ 0x180137F60 (sub_180137F60.c)
 *     sub_180137F70 @ 0x180137F70 (sub_180137F70.c)
 *     sub_180137F80 @ 0x180137F80 (sub_180137F80.c)
 *     sub_180496994 @ 0x180496994 (sub_180496994.c)
 * Callees:
 *     sub_18048F7C0 @ 0x18048F7C0 (sub_18048F7C0.c)
 */

__int64 __fastcall sub_180492090(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 && a1 )
    sub_18048F7C0((_QWORD *)a1, 1);
  return v1;
}
