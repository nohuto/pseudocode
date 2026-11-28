/*
 * XREFs of sub_1802AF3CC @ 0x1802AF3CC
 * Callers:
 *     sub_1802AEE00 @ 0x1802AEE00 (sub_1802AEE00.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1802AF3CC(const WCHAR *a1, PSID *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ConvertStringSidToSidW(a1, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_180036360();
  return v3;
}
