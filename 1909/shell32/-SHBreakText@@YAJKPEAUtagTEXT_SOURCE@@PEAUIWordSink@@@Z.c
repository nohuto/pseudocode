/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801EFD78
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1801F07F4 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x18029D3F0 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180456754 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801ECC40 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3, __int64 a4)
{
  int CachedWordBreakerFromLCID; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, (__int64)a2, (__int64)a3, a4, &v8);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}
