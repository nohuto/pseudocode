/*
 * XREFs of EfspClipSpFree @ 0x1C022BF24
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0056F08 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02275AC (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C022C010 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !a1 )
    return 0LL;
  v3 = EfspEnsureClipSpFunctionTableLoaded();
  v4 = v3;
  if ( v3 == -1073741637 )
  {
    return (unsigned int)XboxCryptoFree(a1);
  }
  else if ( v3 >= 0 )
  {
    if ( qword_1C008D9D0 )
      qword_1C008D9D0(a1);
    else
      return (unsigned int)-1073741637;
  }
  return v4;
}
