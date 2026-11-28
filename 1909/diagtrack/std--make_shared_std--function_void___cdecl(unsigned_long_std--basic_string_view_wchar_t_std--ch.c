/*
 * XREFs of std::make_shared_std::function_void___cdecl(unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t___)___lambda_ba552c57ca8c1032c91fb682509d0c96___ @ 0x180014920
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180072C74 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared_std::function_void___cdecl_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_______lambda_ba552c57ca8c1032c91fb682509d0c96___(
        _QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+38h] [rbp+10h]

  v3 = operator new(0x50uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
  *((_QWORD *)v3 + 2) = off_180293BE0;
  *((_QWORD *)v3 + 9) = v3 + 4;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
