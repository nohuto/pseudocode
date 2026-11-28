/*
 * XREFs of ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180123880
 * Callers:
 *     ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180121970 (-ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV-$basic_st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h]

  v4 = a2;
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsicmp(v4, L"none") )
    return 2147943568LL;
  LOBYTE(v6) = 1;
  *a3 = v6;
  return 0LL;
}
