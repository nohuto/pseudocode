/*
 * XREFs of ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x180359A30
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x180359DF0 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAnimateWindowSize::`vftable';
    operator delete(this);
  }
  return v1;
}
