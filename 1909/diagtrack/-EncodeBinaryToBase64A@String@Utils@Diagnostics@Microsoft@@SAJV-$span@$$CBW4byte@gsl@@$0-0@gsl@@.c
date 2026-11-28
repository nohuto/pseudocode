/*
 * XREFs of ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180062AB8
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180063B70 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005F694 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180064450 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rax
  __int64 result; // rax
  const char *v7; // r9
  CHAR *v8; // r9
  const char *v9; // r9
  unsigned int LastError; // ebx
  const char *v11; // r9
  LPSTR *v12; // rax
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]
  LPSTR pszString[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-28h]
  unsigned __int64 v17; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v14 = -2LL;
  v4 = (_BYTE *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    v4 = *(_BYTE **)a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *v4 = 0;
  if ( !*(_QWORD *)a1 )
    return 0LL;
  pcchString = 0;
  if ( !CryptBinaryToStringA(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5E0,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
             v7);
  try
  {
    std::string::string(pszString, pcchString + 1, 0LL);
    v8 = (CHAR *)pszString;
    if ( v17 >= 0x10 )
      v8 = pszString[0];
    if ( CryptBinaryToStringA(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v8, &pcchString) )
    {
      if ( pcchString > v16 )
      {
        std::string::append(pszString, pcchString - v16, 0);
      }
      else
      {
        v12 = pszString;
        if ( v17 >= 0x10 )
          v12 = (LPSTR *)pszString[0];
        v16 = pcchString;
        *((_BYTE *)v12 + pcchString) = 0;
      }
      std::string::operator=((_OWORD *)a2, (__int64)pszString);
      std::string::_Tidy_deallocate((__int64)pszString);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x5E9,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                    v9);
      std::string::_Tidy_deallocate((__int64)pszString);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v11);
  }
  return result;
}
