/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x180067E70
 * Callers:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180067804 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180067F20 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x1800F2560 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x1800F2570 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x1800F2580 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1802F0708 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0F30 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x1802F1BBC (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1802F1CCC (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180067804 (--1CTravelEntry@@IEAA@XZ.c)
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
