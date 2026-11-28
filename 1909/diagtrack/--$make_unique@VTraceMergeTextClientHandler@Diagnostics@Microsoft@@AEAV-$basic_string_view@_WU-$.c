/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801984C0
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N00@Z @ 0x180198628 (--0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v8; // eax
  int v9; // r8d
  _QWORD *v10; // r9
  __int64 v11; // rcx
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF

  v8 = (unsigned int)operator new(0x70uLL);
  v10 = a5;
  if ( a5[3] >= 8uLL )
    v10 = (_QWORD *)*a5;
  v11 = a5[2];
  *(_QWORD *)&v13 = v10;
  *((_QWORD *)&v13 + 1) = v11;
  v14 = v13;
  *(_QWORD *)&v13 = &pwsz;
  *((_QWORD *)&v13 + 1) = 0LL;
  v15 = *a2;
  LOBYTE(v9) = *a3;
  *a1 = Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler(
          v8,
          (unsigned int)&v15,
          v9,
          (unsigned int)&v13,
          (__int64)&v14);
  return a1;
}
