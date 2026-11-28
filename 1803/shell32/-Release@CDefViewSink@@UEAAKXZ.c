/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x180026C80
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800786AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x18009DD00 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1800F20C0 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
