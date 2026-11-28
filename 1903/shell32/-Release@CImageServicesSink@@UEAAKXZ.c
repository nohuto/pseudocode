/*
 * XREFs of ?Release@CImageServicesSink@@UEAAKXZ @ 0x1800C5860
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BEF00 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CImageServicesSink::Release(CImageServicesSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CImageServicesSink::`vftable';
    operator delete(this, 0x28uLL);
  }
  return v1;
}
