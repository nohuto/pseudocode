/*
 * XREFs of sub_1802F5790 @ 0x1802F5790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F5790(__int64 a1, const WCHAR *a2)
{
  return StrCmpICW(a2, L".lnk") != 0 ? 0x80004005 : 0;
}
