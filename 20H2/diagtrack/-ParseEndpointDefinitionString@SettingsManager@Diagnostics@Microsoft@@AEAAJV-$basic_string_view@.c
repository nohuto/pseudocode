/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180047B14
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180194FF0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char v4; // ch
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  __int16 v16; // bx
  __int128 v18; // xmm6
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-78h]
  __int128 v26; // [rsp+30h] [rbp-68h] BYREF
  int v27[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v28; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v30; // [rsp+A0h] [rbp+8h]

  BYTE1(v30) = v4;
  v8 = a2[1];
  v9 = *a2;
  v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v8, 0LL, 46);
  v13 = v10;
  v14 = v8;
  if ( v10 != -1 )
    v14 = v10;
  *(_OWORD *)v27 = *(_OWORD *)&off_1802CF400;
  v15 = v14;
  if ( v14 > (unsigned int)(v12 - 38) )
    v15 = (unsigned int)(v12 - 38);
  if ( (unsigned int)_o__wcsnicmp(v11, L"scenario", v15) || (_DWORD)v14 != v27[2] )
  {
    *(_OWORD *)v27 = *(_OWORD *)&off_1802DB8D0;
    *(_QWORD *)&v26 = v9;
    *((_QWORD *)&v26 + 1) = v14;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, v27) )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v27 = v9;
        LOWORD(v27[2]) = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_1803251BF,
          v23,
          v24,
          (__int64 *)v27);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v25);
      return 2147942487LL;
    }
    v16 = 1;
    HIWORD(v30) = 1;
  }
  else
  {
    v16 = v14 - LOWORD(v27[2]) + 1;
    HIWORD(v30) = 0;
  }
  LOBYTE(v30) = v16;
  *a3 = v30;
  LOBYTE(v30) = v16;
  HIWORD(v30) = 2;
  *a4 = v30;
  if ( v13 == -1 )
    return 0LL;
  try
  {
    std::wstring_view::substr(a2, &v26, v13 + 1, -1LL);
    *(_OWORD *)v27 = *(_OWORD *)&off_1802DB890;
    v18 = v26;
    v28 = v26;
    v19 = Microsoft::Diagnostics::Utils::String::ICompare(&v28, v27);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBCA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v20);
  }
  if ( !v19 )
  {
    HIWORD(v30) = 2;
LABEL_18:
    LOBYTE(v30) = v16;
    *a4 = v30;
    return 0LL;
  }
  v28 = *(_OWORD *)&off_1802DB880;
  *(_OWORD *)v27 = v18;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27, &v28) )
  {
    HIWORD(v30) = v16;
    goto LABEL_18;
  }
  v28 = *(_OWORD *)&off_1802DB8B0;
  *(_OWORD *)v27 = v18;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27, &v28) )
  {
    HIWORD(v30) = 0;
    goto LABEL_18;
  }
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    *(_QWORD *)v27 = v26;
    LOWORD(v27[2]) = 2 * WORD4(v26);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_180325172,
      v21,
      v22,
      (__int64 *)v27);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC4,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL,
    v25);
  return 2147942487LL;
}
