/*
 * XREFs of ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18012D36C
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18012D220 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18002E848 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078ED0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180155AEC (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rax
  const char *v6; // r9
  CHAR *v7; // r9
  const char *v8; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-38h] BYREF
  LPSTR pszString[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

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
             (void *)0x5E1,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
             v6);
  std::string::string(pszString, pcchString + 1, 0);
  v7 = (CHAR *)pszString;
  if ( pszString[3] >= (LPSTR)0x10 )
    v7 = pszString[0];
  if ( CryptBinaryToStringA(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v7, &pcchString) )
  {
    std::string::resize(pszString, pcchString);
    std::string::operator=((_OWORD *)a2, (__int64)pszString);
    std::string::_Tidy_deallocate(pszString);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5EA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                  v8);
    std::string::_Tidy_deallocate(pszString);
    return LastError;
  }
}
