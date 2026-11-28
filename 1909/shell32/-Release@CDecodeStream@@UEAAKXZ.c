/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x18001E8A0
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18001E598 (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IUpdatableItemSet>((char *)this + 8, a2);
    operator delete(this, 0x238uLL);
  }
  return v3;
}
