/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x180297040
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180296034 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001D870 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801ECB90 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x1802955A4 (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v7; // rax
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  __int64 v10; // r9
  CKeywordStringWordSink *v11; // rcx
  CKeywordStringWordSink *v12; // rsi
  CKeywordStringWordSink *v13; // rax
  signed int v14; // edi
  struct tagTEXT_SOURCE v16; // [rsp+20h] [rbp-48h] BYREF

  v16.awcBuffer = a2;
  *(_QWORD *)&v16.iEnd = 0LL;
  v16.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v16.iEnd = v7;
  v8 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  v12 = 0LL;
  if ( v9 )
  {
    v8 = CKeywordStringWordSink::CKeywordStringWordSink(v9, a3 == 0);
    v11 = v8;
    v12 = v8;
  }
  v13 = v12;
  v14 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v14 = SHBreakText((const struct _GUID *)a1, &v16, (struct IWordSink *)v8, v10);
    v13 = v12;
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (_QWORD *)v12 + 3,
              a4);
      v13 = v12;
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v14;
}
