/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x18029DC90
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18029CC84 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180020CFC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801F0588 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x18029C1DC (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rax
  CKeywordStringWordSink *v8; // rax
  CKeywordStringWordSink *v9; // rax
  __int64 v10; // r9
  CKeywordStringWordSink *v11; // rdi
  int v12; // ebx
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-48h] BYREF

  v14.awcBuffer = a2;
  v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v4 = -1LL;
  v14.iCur = 0;
  do
    ++v4;
  while ( a2[v4] );
  v14.iEnd = v4;
  v8 = (CKeywordStringWordSink *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CKeywordStringWordSink::CKeywordStringWordSink(v8, a3 == 0), (v11 = v9) != 0LL) )
  {
    v12 = SHBreakText((const struct _GUID *)a1, &v14, (struct IWordSink *)v9, v10);
    if ( v12 >= 0 )
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (_QWORD *)v11 + 3,
              a4);
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
