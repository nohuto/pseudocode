/*
 * XREFs of ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x18038CF00
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x18038D2D0 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAnimateWindowSize::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
