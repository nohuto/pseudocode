/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x1800D3064
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800D32D0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180037F64 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 i; // r8
  __int64 result; // rax
  __int64 v7; // rdi

  v4 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  for ( i = 0LL; ; i = a3[2] + v7 )
  {
    result = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)a1, v4[2], i, 33);
    v7 = result;
    if ( result == -1 )
      break;
    std::wstring::replace((__int64)v4, result, 1LL, a3);
    a1 = v4;
    if ( v4[3] >= 8uLL )
      a1 = (_QWORD *)*v4;
  }
  return result;
}
