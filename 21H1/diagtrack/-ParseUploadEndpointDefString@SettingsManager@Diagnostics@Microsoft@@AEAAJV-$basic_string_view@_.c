/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NAEAUUploadEndpointDef@23@@Z @ 0x1800B8B8C
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180079CC0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180050028 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        char *a5)
{
  _WORD *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // rbx
  _WORD *v9; // r15
  __int64 v10; // rdx
  _WORD *v11; // rcx
  _WORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rcx
  int v15; // r14d
  __int64 v16; // r8
  int v17; // eax
  int v18; // r14d
  __int64 v19; // rdx
  _WORD *v20; // rcx
  _WORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r14
  const char *v24; // r9
  __int64 result; // rax
  _QWORD *v26; // rcx
  int v27; // r14d
  __int64 v28; // r8
  int v29; // eax
  int v30; // r14d
  _QWORD *v31; // rcx
  int v32; // r14d
  __int64 v33; // r8
  int v34; // eax
  int v35; // r14d
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __int16 v46; // [rsp+30h] [rbp-B8h]
  int v47[4]; // [rsp+40h] [rbp-A8h] BYREF
  void *Src; // [rsp+50h] [rbp-98h] BYREF
  __int64 v49; // [rsp+58h] [rbp-90h]
  __int64 v50; // [rsp+60h] [rbp-88h]
  __m128i v51; // [rsp+70h] [rbp-78h] BYREF
  int v52[2]; // [rsp+80h] [rbp-68h] BYREF
  __int16 v53; // [rsp+88h] [rbp-60h]
  _QWORD v54[2]; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v55; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v56; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *(_QWORD *)v52 = a3;
  a5[64] = a4;
  try
  {
    std::wstring::assign<std::wstring_view,void>((void **)a5 + 10, (__m128i *)&off_1802CE110);
    v6 = a5;
    if ( *((_QWORD *)a5 + 3) >= 8uLL )
      v6 = *(_WORD **)a5;
    *((_QWORD *)a5 + 2) = 0LL;
    *v6 = 0;
    v7 = a5 + 32;
    if ( *((_QWORD *)a5 + 7) >= 8uLL )
      v7 = (_WORD *)*((_QWORD *)a5 + 4);
    *((_QWORD *)a5 + 6) = 0LL;
    *v7 = 0;
    v8 = a2[1];
    v9 = (_WORD *)*a2;
    if ( !v8 )
      goto LABEL_48;
    v10 = a2[1];
    v11 = (_WORD *)*a2;
    v12 = 0LL;
    while ( *v11 != 46 )
    {
      if ( v10 == 1 )
        goto LABEL_12;
      --v10;
      ++v11;
    }
    v12 = v11;
LABEL_12:
    if ( v12 )
      v13 = v12 - v9;
    else
LABEL_48:
      v13 = -1LL;
    if ( v13 == -1 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v52 = v9;
        v53 = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_1803214C4,
          v36,
          v37,
          (__int64 *)v52);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    *(_QWORD *)v47 = L".";
    *(_QWORD *)&v47[2] = 1LL;
    v51 = *(__m128i *)a2;
    Microsoft::Diagnostics::Utils::String::Split((__int64)&Src, (char **)&v51, (__m128i *)v47);
    if ( (v49 - (__int64)Src) >> 5 != 2 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v47 = v9;
        LOWORD(v47[2]) = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180321404,
          v38,
          v39,
          (__int64 *)v47);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
      std::vector<std::wstring>::_Tidy((char **)&Src);
      return 2147942487LL;
    }
    std::wstring::wstring((__int64)v54, (__int64)Src);
    if ( (unsigned __int64)((v49 - (__int64)Src) >> 5) <= 1 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
    }
    else
    {
      std::wstring::operator=(a5 + 80, (char *)Src + 32);
      v51 = *(__m128i *)&off_1802CE0E0;
      v14 = v54;
      if ( v56 >= 8 )
        v14 = (_QWORD *)v54[0];
      v15 = v55;
      v16 = v55;
      if ( v55 > 0x10 )
        v16 = 16LL;
      v17 = _o__wcsnicmp(v14, L"WindowsTelemetry", v16);
      if ( v17 )
        v18 = v17;
      else
        v18 = v15 - v51.m128i_i32[2];
      if ( v18 )
      {
        v51 = *(__m128i *)&off_1802CE0F0;
        v26 = v54;
        if ( v56 >= 8 )
          v26 = (_QWORD *)v54[0];
        v27 = v55;
        v28 = v55;
        if ( v55 > 7 )
          v28 = 7LL;
        v29 = _o__wcsnicmp(v26, L"Seville", v28);
        if ( v29 )
          v30 = v29;
        else
          v30 = v27 - v51.m128i_i32[2];
        if ( v30 )
        {
          v51 = *(__m128i *)&off_1802CE100;
          v31 = v54;
          if ( v56 >= 8 )
            v31 = (_QWORD *)v54[0];
          v32 = v55;
          v33 = v55;
          if ( v55 > 0xE )
            v33 = 14LL;
          v34 = _o__wcsnicmp(v31, L"EverythingElse", v33);
          if ( v34 )
            v35 = v34;
          else
            v35 = v32 - v51.m128i_i32[2];
          if ( v35 )
          {
LABEL_78:
            if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
            {
              *(_QWORD *)v47 = v9;
              LOWORD(v47[2]) = 2 * v8;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                (int)&CallbackContext,
                (int)&unk_180321463,
                v44,
                v45,
                (__int64 *)v47);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBF7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate((__int64)v54);
            std::vector<std::wstring>::_Tidy((char **)&Src);
            return 2147942487LL;
          }
          v46 = 513;
        }
        else
        {
          v46 = 257;
        }
      }
      else
      {
        v46 = 1;
      }
      *((_WORD *)a5 + 36) = v46;
      v8 = *(_QWORD *)(*(_QWORD *)v52 + 8LL);
      v9 = **(_WORD ***)v52;
      if ( !v8 )
        goto LABEL_49;
      v19 = *(_QWORD *)(*(_QWORD *)v52 + 8LL);
      v20 = **(_WORD ***)v52;
      v21 = 0LL;
      while ( *v20 != 124 )
      {
        if ( v19 == 1 )
          goto LABEL_31;
        --v19;
        ++v20;
      }
      v21 = v20;
LABEL_31:
      if ( v21 )
        v22 = v21 - v9;
      else
LABEL_49:
        v22 = -1LL;
      if ( v22 != -1 )
      {
        *(_QWORD *)v47 = L"|";
        *(_QWORD *)&v47[2] = 1LL;
        v51 = *(__m128i *)v47;
        *(_OWORD *)v47 = **(_OWORD **)v52;
        v23 = Microsoft::Diagnostics::Utils::String::Split((__int64)v52, (char **)v47, &v51);
        if ( &Src != (void **)v23 )
        {
          std::vector<std::wstring>::_Tidy((char **)&Src);
          Src = *(void **)v23;
          v49 = *(_QWORD *)(v23 + 8);
          v50 = *(_QWORD *)(v23 + 16);
          *(_QWORD *)v23 = 0LL;
          *(_QWORD *)(v23 + 8) = 0LL;
          *(_QWORD *)(v23 + 16) = 0LL;
        }
        std::vector<std::wstring>::_Tidy((char **)v52);
        if ( (v49 - (__int64)Src) >> 5 == 2 )
        {
          std::wstring::operator=(a5, (char *)Src);
          if ( (unsigned __int64)((v49 - (__int64)Src) >> 5) > 1 )
          {
            std::wstring::operator=(a5 + 32, (char *)Src + 32);
            std::wstring::_Tidy_deallocate((__int64)v54);
            std::vector<std::wstring>::_Tidy((char **)&Src);
            return 0LL;
          }
          std::_Xout_of_range("invalid vector<T> subscript");
          goto LABEL_78;
        }
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        {
          *(_QWORD *)v47 = v9;
          LOWORD(v47[2]) = 2 * v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (int)&CallbackContext,
            (int)&unk_18032134F,
            v42,
            v43,
            (__int64 *)v47);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::vector<std::wstring>::_Tidy((char **)&Src);
        return 2147942487LL;
      }
    }
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      *(_QWORD *)v47 = v9;
      LOWORD(v47[2]) = 2 * v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_1803213AA,
        v40,
        v41,
        (__int64 *)v47);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC08,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)v54);
    std::vector<std::wstring>::_Tidy((char **)&Src);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC1D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v24);
  }
  return result;
}
