/*
 * XREFs of ?Release@CImageServicesSink@@UEAAKXZ @ 0x180098120
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180097CF0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CImageServicesSink::Release(CImageServicesSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CImageServicesSink::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
