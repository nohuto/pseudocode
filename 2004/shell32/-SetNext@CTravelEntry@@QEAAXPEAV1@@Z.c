/*
 * XREFs of ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18038BD7C
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18008D200 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18038A7C0 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18038B550 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18038BDC0 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800BA790 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

void __fastcall CTravelEntry::SetNext(CTravelEntry *this, struct CTravelEntry *a2)
{
  CTravelEntry *v4; // rcx

  v4 = (CTravelEntry *)*((_QWORD *)this + 16);
  if ( v4 )
    CTravelEntry::Release(v4);
  *((_QWORD *)this + 16) = a2;
  if ( a2 )
    *((_QWORD *)a2 + 15) = this;
}
