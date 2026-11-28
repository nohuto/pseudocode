/*
 * XREFs of ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x18001D690
 * Callers:
 *     ?Release@CCommandStoreShimBase@@WBA@EAAKXZ @ 0x1801278B0 (-Release@CCommandStoreShimBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBI@EAAKXZ @ 0x1801278C0 (-Release@CCommandStoreShimBase@@WBI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCA@EAAKXZ @ 0x1801278D0 (-Release@CCommandStoreShimBase@@WCA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCI@EAAKXZ @ 0x1801278E0 (-Release@CCommandStoreShimBase@@WCI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WDA@EAAKXZ @ 0x1801278F0 (-Release@CCommandStoreShimBase@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStoreShimBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
