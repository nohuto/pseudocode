/*
 * XREFs of ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016D810
 * Callers:
 *     ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016BB60 (-ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV-$basic_strin.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+58h] [rbp+10h]

  v6 = *a2;
  v5 = *(_OWORD *)&off_1802A16C0;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v5) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             332LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
             (const char *)0x490);
  LOBYTE(v8) = 1;
  *a3 = v8;
  return 0LL;
}
