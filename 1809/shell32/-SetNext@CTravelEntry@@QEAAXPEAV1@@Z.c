/*
 * XREFs of ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803530FC
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800288E0 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180351B60 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803528E0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180353140 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800C93D0 (-Release@CTravelEntry@@UEAAKXZ.c)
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
