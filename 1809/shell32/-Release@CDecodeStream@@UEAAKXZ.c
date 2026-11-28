/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x18000B990
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18000B6C4 (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IUpdatableItemSet>((char *)this + 8);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
