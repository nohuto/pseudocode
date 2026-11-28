/*
 * XREFs of ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D20FC
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D2290 (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AadTicket::EncodeToken(__int64 a1, _OWORD *a2)
{
  const char *v5; // r9
  __int64 result; // rax
  WCHAR *v7; // r9
  const char *v8; // r9
  unsigned int LastError; // ebx
  const char *v10; // r9
  LPWSTR *v11; // rax
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  LPWSTR pszString[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-28h]
  unsigned __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = -2LL;
  pcchString = 0;
  if ( !CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7A,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
             v5);
  try
  {
    std::wstring::wstring((__int64)pszString, pcchString, 0LL);
    v7 = (WCHAR *)pszString;
    if ( v16 >= 8 )
      v7 = pszString[0];
    if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v7, &pcchString) )
    {
      if ( pcchString > v15 )
      {
        std::wstring::append(pszString, pcchString - v15, 0LL);
      }
      else
      {
        v15 = pcchString;
        v11 = pszString;
        if ( v16 >= 8 )
          v11 = (LPWSTR *)pszString[0];
        *((_WORD *)v11 + pcchString) = 0;
      }
      std::wstring::operator=(a2, (__int64)pszString);
      std::wstring::_Tidy_deallocate((__int64)pszString);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x7E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                    v8);
      std::wstring::_Tidy_deallocate((__int64)pszString);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x85,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v10);
  }
  return result;
}
