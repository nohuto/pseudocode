/*
 * XREFs of ?length@String@Internal@Windows@@QEBAIXZ @ 0x18018F288
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     <none>
 */

UINT32 __fastcall Windows::Internal::String::length(Windows::Internal::String *this)
{
  return WindowsGetStringLen(this->_hstring);
}
