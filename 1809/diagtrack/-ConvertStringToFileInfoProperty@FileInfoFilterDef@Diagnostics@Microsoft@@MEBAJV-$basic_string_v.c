/*
 * XREFs of ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180167F90
 * Callers:
 *     ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801662F0 (-ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV-$basic_strin.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h]

  v6 = *a2;
  v5 = *(_OWORD *)&off_1802708A0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v5) )
    return 2147943568LL;
  LOBYTE(v7) = 1;
  *a3 = v7;
  return 0LL;
}
