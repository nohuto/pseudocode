/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x180496988
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180497510 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x180497670 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x180496958 (-Release@CShare@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GFAGVICALL::Release(GFAGVICALL *this)
{
  void *v2; // rcx
  CShare *v3; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 && this )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
      CloseHandle(v2);
    v3 = (CShare *)*((_QWORD *)this + 3);
    if ( v3 )
      CShare::Release(v3);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
}
