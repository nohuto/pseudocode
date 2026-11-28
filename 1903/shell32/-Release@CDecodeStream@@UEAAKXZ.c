/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x18002AA30
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002A768 (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IUpdatableItemSet>((char *)this + 8);
    operator delete(this, 0x238uLL);
  }
  return v2;
}
