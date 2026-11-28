/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180316560
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18031CF60 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18031E1A4 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetCachedWordBreakerFromLCID(
        const _GUID *lcid,
        WORDBREAKERFLAGS ppv,
        unsigned int a3,
        IWordBreaker *wbf,
        ILanguageResourcePool *ulMaxTokenSize)
{
  void **v5; // rdi
  unsigned int v6; // esi
  int LanguageResourcePool; // ebx
  unsigned int lcidReturned; // [rsp+70h] [rbp+18h] BYREF
  IWordBreaker *pwb; // [rsp+78h] [rbp+20h] BYREF

  pwb = wbf;
  lcidReturned = a3;
  v5 = (void **)&ulMaxTokenSize->__vftable;
  v6 = (unsigned int)lcid;
  ulMaxTokenSize->__vftable = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(lcid, (void **)&ulMaxTokenSize);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = ulMaxTokenSize->GetInitializedWordBreaker(
                             ulMaxTokenSize,
                             v6,
                             WORDBREAKERFLAGS_QUERY_MODE,
                             260u,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             (void **)&pwb,
                             &lcidReturned);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = pwb->QueryInterface(pwb, &GUID_d53552c8_77e3_101a_b552_08002b33b0e6, v5);
      pwb->Release(pwb);
    }
    ulMaxTokenSize->Release(ulMaxTokenSize);
  }
  return (unsigned int)LanguageResourcePool;
}
