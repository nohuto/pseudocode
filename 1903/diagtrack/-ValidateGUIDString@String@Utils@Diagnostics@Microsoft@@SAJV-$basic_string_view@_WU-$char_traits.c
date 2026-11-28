/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800407B8
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DC10 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003D55C (-BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(__int128 *a1)
{
  _QWORD *v1; // rax
  const OLECHAR *p_lpsz; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-78h] BYREF
  __int128 lpsz; // [rsp+40h] [rbp-68h] BYREF
  __m128i si128; // [rsp+50h] [rbp-58h]
  CLSID pclsid; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpsz) = 0;
  v7 = *a1;
  try
  {
    v1 = Microsoft::Diagnostics::Utils::String::BuildBracedGuidString(v11, (__int64)&v7);
    std::wstring::operator=(&lpsz, (__int64)v1);
    std::wstring::_Tidy_deallocate((__int64)v11);
    p_lpsz = (const OLECHAR *)&lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpsz = (const OLECHAR *)lpsz;
    v3 = CLSIDFromString(p_lpsz, &pclsid);
    v4 = v3;
    if ( v3 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&lpsz);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)(unsigned int)v3);
      std::wstring::_Tidy_deallocate((__int64)&lpsz);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x352,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v5);
  }
  return result;
}
