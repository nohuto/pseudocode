/*
 * XREFs of ?Release@CImageServicesSink@@UEAAKXZ @ 0x1800962B0
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8DE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImageServicesSink::Release(CImageServicesSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CImageServicesSink::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
