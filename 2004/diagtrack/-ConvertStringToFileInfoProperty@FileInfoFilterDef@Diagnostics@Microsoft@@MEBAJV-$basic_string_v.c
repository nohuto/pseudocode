/*
 * XREFs of ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180203860
 * Callers:
 *     ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1802031F0 (-ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV-$basic_strin.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+58h] [rbp+10h]

  *(_OWORD *)v6 = *a2;
  v5 = *(_OWORD *)&off_1802DAE20;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v6, (__int64 *)&v5) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x14C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
             (const char *)0x490);
  LOBYTE(v8) = 1;
  *a3 = v8;
  return 0LL;
}
