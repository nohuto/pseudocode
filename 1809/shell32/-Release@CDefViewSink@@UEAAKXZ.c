/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x1800BD720
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18008B300 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x1800BF1C0 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1801240E0 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
