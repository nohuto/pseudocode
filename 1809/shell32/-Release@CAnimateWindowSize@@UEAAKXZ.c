/*
 * XREFs of ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x180354250
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x180354610 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAnimateWindowSize::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
