/*
 * XREFs of ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x180359390
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x180359868 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180359F54 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::TravelToEntry(CTravelLog *this, struct IUnknown *a2, struct ITravelLogEntry *a3)
{
  CTravelLog *v3; // rsi
  unsigned int v5; // ebx
  struct CTravelEntry *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = (CTravelLog *)((char *)this - 8);
  v5 = -2147467259;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, &v7);
  if ( v7 )
    return (unsigned int)CTravelLog::_TravelToEntryInternal(v3, a2, v7);
  return v5;
}
