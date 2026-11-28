/*
 * XREFs of ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180204670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180204CE0 (-ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV-$basic_string_v.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v21; // [rsp+58h] [rbp+18h]

  v18 = *a2;
  if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(a1, &v18) >= 0 )
    return 0LL;
  v6 = *a2;
  v18 = *(_OWORD *)&off_1802D9D60;
  v19 = v6;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v19, (__int64 *)&v18) )
  {
    HIDWORD(v21) = 3;
LABEL_27:
    LOBYTE(v21) = 1;
    *a3 = v21;
    return 0LL;
  }
  v7 = *a2;
  v19 = *(_OWORD *)&off_1802D9D40;
  v18 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 1;
    goto LABEL_27;
  }
  v8 = *a2;
  v19 = *(_OWORD *)&off_1802D9D50;
  v18 = v8;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 2;
    goto LABEL_27;
  }
  v9 = *a2;
  v19 = *(_OWORD *)&off_1802D9D20;
  v18 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 4;
    goto LABEL_27;
  }
  v10 = *a2;
  v19 = *(_OWORD *)&off_1802D9D30;
  v18 = v10;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 5;
    goto LABEL_27;
  }
  v11 = *a2;
  v19 = *(_OWORD *)&off_1802D9D00;
  v18 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 6;
    goto LABEL_27;
  }
  v12 = *a2;
  v19 = *(_OWORD *)&off_1802D9D10;
  v18 = v12;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 7;
    goto LABEL_27;
  }
  v13 = *a2;
  v19 = *(_OWORD *)&off_1802D9CE0;
  v18 = v13;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 8;
    goto LABEL_27;
  }
  v14 = *a2;
  v19 = *(_OWORD *)&off_1802D9CF0;
  v18 = v14;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 9;
    goto LABEL_27;
  }
  v15 = *a2;
  v19 = *(_OWORD *)&off_1802D9CC0;
  v18 = v15;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 11;
    goto LABEL_27;
  }
  v16 = *a2;
  v19 = *(_OWORD *)&off_1802D9CD0;
  v18 = v16;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 10;
    goto LABEL_27;
  }
  v17 = *a2;
  v19 = *(_OWORD *)&off_1802D9CB0;
  v18 = v17;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v19) )
  {
    HIDWORD(v21) = 12;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x87C5243DLL);
  return 2277844029LL;
}
