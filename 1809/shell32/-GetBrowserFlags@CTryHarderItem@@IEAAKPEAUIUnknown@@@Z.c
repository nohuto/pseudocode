/*
 * XREFs of ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804E740C
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x180221100 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802211D0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180221390 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180221790 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x1804E74C0 (-OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804E6B28 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::GetBrowserFlags(CTryHarderItem *this, struct IUnknown *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
    return (unsigned int)IsCurrentTravelEntryAutoNavigated(a2, 0LL) != 0 ? 1048577 : 257;
  return result;
}
