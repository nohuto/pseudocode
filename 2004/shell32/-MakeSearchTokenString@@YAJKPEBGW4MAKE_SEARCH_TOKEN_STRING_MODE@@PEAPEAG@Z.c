/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1802CD314
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802CC248 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180025204 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180212DF0 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x1802CB79C (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // bp
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  __int64 v10; // r9
  CKeywordStringWordSink *v11; // rdi
  CKeywordStringWordSink *v12; // rsi
  int v13; // ebx
  struct tagTEXT_SOURCE v15; // [rsp+20h] [rbp-68h] BYREF
  CKeywordStringWordSink *v16; // [rsp+38h] [rbp-50h]

  v15.iCur = 0;
  v15.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v15.awcBuffer = a2;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v15.iEnd = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v16 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  v12 = 0LL;
  if ( v9 )
  {
    v8 = CKeywordStringWordSink::CKeywordStringWordSink(v9, v7);
    v16 = v8;
    v11 = v8;
    v12 = v8;
  }
  if ( v11 )
  {
    v13 = SHBreakText((const struct _GUID *)a1, &v15, (struct IWordSink *)v8, v10);
    if ( v13 >= 0 )
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64 *)v12 + 3,
              a4);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v13;
}
