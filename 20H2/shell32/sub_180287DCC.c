/*
 * XREFs of sub_180287DCC @ 0x180287DCC
 * Callers:
 *     sub_18028A1D8 @ 0x18028A1D8 (sub_18028A1D8.c)
 *     sub_18028B1E4 @ 0x18028B1E4 (sub_18028B1E4.c)
 * Callees:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

HRESULT __fastcall sub_180287DCC(ITEMIDLIST *Src, KNOWNFOLDERID *rfid, LPITEMIDLIST *ppidl)
{
  HRESULT result; // eax

  if ( !Src )
    return SHGetKnownFolderIDList_0(rfid, 0, 0LL, ppidl);
  result = sub_180038600(Src, (__int64)rfid, 31, ppidl);
  if ( result < 0 )
    return sub_1800D0680((char *)Src, ppidl);
  return result;
}
