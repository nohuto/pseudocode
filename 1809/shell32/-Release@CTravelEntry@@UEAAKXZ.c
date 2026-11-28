/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x1800C93D0
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800827F0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800D6254 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x180128C30 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x180128C40 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x180128C50 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1803519B0 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180352270 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180352FD0 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803530FC (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800D6254 (--1CTravelEntry@@IEAA@XZ.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
