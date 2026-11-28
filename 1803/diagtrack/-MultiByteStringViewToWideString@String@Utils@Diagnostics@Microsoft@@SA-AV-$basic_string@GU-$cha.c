/*
 * XREFs of ?MultiByteStringViewToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@K@Z @ 0x180169A48
 * Callers:
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801691D0 (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::MultiByteStringViewToWideString(__int64 a1, __int64 a2)
{
  int v4; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  const char *v7; // r9
  LPWSTR v9[2]; // [rsp+38h] [rbp-40h] BYREF
  __m128i si128; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), 0LL, 0);
    cchWideChar = v4;
    if ( v4 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)retaddr);
      __debugbreak();
    }
    std::wstring::wstring((__int64)v9, v4, 0LL);
    lpWideCharStr = (WCHAR *)v9;
    if ( si128.m128i_i64[1] >= 8uLL )
      lpWideCharStr = v9[0];
    if ( MultiByteToWideChar(0xFDE9u, 0, *(LPCCH *)a2, *(_DWORD *)(a2 + 8), lpWideCharStr, cchWideChar) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3FF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        v7);
      __debugbreak();
    }
    *(_OWORD *)a1 = *(_OWORD *)v9;
    *(__m128i *)(a1 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v9[0]) = 0;
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  return a1;
}
