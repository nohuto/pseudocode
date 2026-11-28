/*
 * XREFs of sub_1804ADE38 @ 0x1804ADE38
 * Callers:
 *     sub_1804AC770 @ 0x1804AC770 (sub_1804AC770.c)
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 *     sub_1804AD458 @ 0x1804AD458 (sub_1804AD458.c)
 *     sub_1804AD4D0 @ 0x1804AD4D0 (sub_1804AD4D0.c)
 *     sub_1804AD6BC @ 0x1804AD6BC (sub_1804AD6BC.c)
 *     sub_1804ADF44 @ 0x1804ADF44 (sub_1804ADF44.c)
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1804ADE38(__int64 a1)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ResetEvent(*(HANDLE *)(a1 + 136));
  v2 = 0;
  if ( !v1 )
    return (unsigned int)sub_180036360();
  return v2;
}
