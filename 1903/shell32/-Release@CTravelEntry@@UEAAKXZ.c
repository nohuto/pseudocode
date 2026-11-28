/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x1800AC6D0
 * Callers:
 *     ??_GCTravelLog@@IEAAPEAXI@Z @ 0x1800E7FA0 (--_GCTravelLog@@IEAAPEAXI@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800FF11C (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x18011F500 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x18011F510 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x18011F520 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180357990 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180358240 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180358FA8 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803590CC (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800FF11C (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    operator delete(this, 0x90uLL);
  }
  return v2;
}
