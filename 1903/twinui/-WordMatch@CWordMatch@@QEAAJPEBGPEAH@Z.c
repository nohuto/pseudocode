/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18031CF60
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18031EB0C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180316560 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const wchar_t *pszMatch, int *fRet, IWordBreaker *a4)
{
  __int64 v6; // rax
  const _GUID *lcidForContent; // rcx
  int CachedWordBreakerFromLCID; // edi
  tagTEXT_SOURCE ts; // [rsp+30h] [rbp-28h] BYREF
  void *ulMaxTokenSize; // [rsp+60h] [rbp+8h] BYREF

  ts.iCur = 0;
  ts.pfnFillTextBuffer = (HRESULT (__fastcall *)(tagTEXT_SOURCE *))CWordMatch::s_FillTextBuffer;
  v6 = -1LL;
  this->_fMatch = 0;
  ts.awcBuffer = pszMatch;
  do
    ++v6;
  while ( pszMatch[v6] );
  lcidForContent = (const _GUID *)this->_lcidForContent;
  ts.iEnd = v6;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(
                                lcidForContent,
                                (WORDBREAKERFLAGS)pszMatch,
                                (unsigned int)fRet,
                                a4,
                                (ILanguageResourcePool *)&ulMaxTokenSize);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(void *, tagTEXT_SOURCE *, CWordMatch *, _QWORD))(*(_QWORD *)ulMaxTokenSize + 32LL))(
                                  ulMaxTokenSize,
                                  &ts,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ulMaxTokenSize + 16LL))(ulMaxTokenSize);
  }
  *fRet = this->_fMatch;
  return (unsigned int)CachedWordBreakerFromLCID;
}
