/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKE_N@Z @ 0x1800A28D4
 * Callers:
 *     _lambda_0e8545ec0d512460be61997886e6df94_::operator() @ 0x180025E78 (_lambda_0e8545ec0d512460be61997886e6df94_--operator().c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x1800EDFD0 (-GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV-$basic_string@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(__m128i *a1, _DWORD *a2)
{
  __m128i v3; // xmm1
  unsigned __int64 v4; // r8
  wchar_t **v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  wchar_t *EndPtr[2]; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *String[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EndPtr[1] = (wchar_t *)-2LL;
  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String[0]) = 0;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)String, (const void *)v3.m128i_i64[0], v4);
    v5 = String;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = (wchar_t **)String[0];
    while ( (unsigned int)_o_isspace(*(unsigned __int16 *)v5) )
      v5 = (wchar_t **)((char *)v5 + 2);
    if ( *(_WORD *)v5 == 45 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x8007000DLL);
      std::wstring::_Tidy_deallocate((__int64)String);
      result = 2147942413LL;
    }
    else
    {
      *(_DWORD *)_o__errno(v7, v6, v8, v9) = 0;
      v12 = (const wchar_t *)String;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = String[0];
      v14 = wcstoull(v12, EndPtr, 0);
      if ( *EndPtr[0] )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                134LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0xD);
        std::wstring::_Tidy_deallocate((__int64)String);
        result = v17;
      }
      else if ( *(_DWORD *)_o__errno(EndPtr[0], v13, v15, v16) == 34 )
      {
        v23 = wil::details::in1diag3::Return_Win32(
                retaddr,
                140LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0x216);
        std::wstring::_Tidy_deallocate((__int64)String);
        result = v23;
      }
      else
      {
        *(_DWORD *)_o__errno(v19, v18, v20, v21) = 0;
        if ( v14 <= 0xFFFFFFFF )
        {
          *a2 = v14;
          std::wstring::_Tidy_deallocate((__int64)String);
          result = 0LL;
        }
        else
        {
          v22 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  147LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                  (const char *)0x216);
          std::wstring::_Tidy_deallocate((__int64)String);
          result = v22;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x99,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v10);
  }
  return result;
}
