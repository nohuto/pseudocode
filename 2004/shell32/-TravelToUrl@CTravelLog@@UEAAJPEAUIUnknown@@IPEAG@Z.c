/*
 * XREFs of ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x18038C0C0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x18038C494 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18038CC34 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::TravelToUrl(CTravelLog *this, struct IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  HRESULT EntryByPidl; // ebx
  struct CTravelEntry *v8; // [rsp+30h] [rbp-1098h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-1090h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+40h] [rbp-1088h] BYREF
  WCHAR pszCanonicalized[2088]; // [rsp+50h] [rbp-1078h] BYREF

  pcchCanonicalized[0] = 2084;
  EntryByPidl = UrlCanonicalizeW(a4, pszCanonicalized, pcchCanonicalized, 0x4000000u);
  if ( EntryByPidl >= 0 )
  {
    EntryByPidl = SHParseDisplayName(pszCanonicalized, 0LL, &ppidl, 0, 0LL);
    if ( EntryByPidl >= 0 )
    {
      v8 = 0LL;
      EntryByPidl = CTravelLog::_FindEntryByPidl(
                      (CTravelLog *)((char *)this - 8),
                      a2,
                      (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                      &v8);
      if ( EntryByPidl >= 0 )
        EntryByPidl = CTravelLog::_TravelToEntryInternal((CTravelLog *)((char *)this - 8), a2, v8);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)EntryByPidl;
}
