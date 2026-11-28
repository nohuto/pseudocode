/*
 * XREFs of ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123840
 * Callers:
 *     ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180121830 (-ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU-$optional@VF.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  if ( !(_BYTE)a2 || HIDWORD(a2) )
    return 2147943568LL;
  std::wstring::assign(a3, L"none", 4uLL);
  return 0LL;
}
