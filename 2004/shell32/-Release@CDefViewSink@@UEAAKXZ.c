/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x180037560
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180035D2C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x18012D5E0 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return v1;
}
