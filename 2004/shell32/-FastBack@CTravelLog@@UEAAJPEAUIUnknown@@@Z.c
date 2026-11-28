/*
 * XREFs of ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x18038AED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800BA790 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x18038C5F0 (-_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18038CC34 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::FastBack(CTravelLog *this, struct IUnknown *a2)
{
  CTravelLog *v2; // rdi
  int FirstFastBackEntry; // ebx
  struct CTravelEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CTravelLog *)((char *)this - 16);
  FirstFastBackEntry = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 16), &v6);
  if ( FirstFastBackEntry >= 0 )
  {
    FirstFastBackEntry = CTravelLog::_TravelToEntryInternal(v2, a2, v6);
    CTravelEntry::Release(v6);
  }
  return (unsigned int)FirstFastBackEntry;
}
