/*
 * XREFs of sub_18000A3B0 @ 0x18000A3B0
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_18001B960 @ 0x18001B960 (sub_18001B960.c)
 *     sub_1803ACC6C @ 0x1803ACC6C (sub_1803ACC6C.c)
 * Callees:
 *     sub_18000A9A8 @ 0x18000A9A8 (sub_18000A9A8.c)
 */

__int64 __fastcall sub_18000A3B0(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax

  v3 = 1;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 || (unsigned int)SHCORE_174((unsigned int)DriveNumberW) != 3 )
    return (unsigned int)sub_18000A9A8(a2);
  return v3;
}
