/*
 * XREFs of ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800B25F0
 * Callers:
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1800B252C (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BA984 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800BAB1C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=5
HINTERNET *__fastcall Microsoft::Diagnostics::HttpConnection::HttpConnection(
        HINTERNET *a1,
        _QWORD *a2,
        __m128i *a3,
        char a4)
{
  HINTERNET *v4; // rbx
  __int64 v7; // rax
  const WCHAR *v8; // r14
  HINTERNET v9; // rax
  const char *v10; // r9
  wil::details::in1diag3 *v11; // rcx
  const char *v12; // r9
  BOOL v13; // eax
  const char *v14; // r9
  wil::details::in1diag3 *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  void *v18[4]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD Buffer[60]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  LOBYTE(v4) = a4;
  v18[1] = a1;
  v18[2] = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  v7 = a2[1];
  if ( v7 )
    goto LABEL_14;
  while ( 1 )
  {
    *a1 = (HINTERNET)*a2;
    a1[1] = (HINTERNET)a2[1];
    v8 = (const WCHAR *)(a1 + 2);
    std::wstring::wstring(a1 + 2, a3);
    *((_BYTE *)a1 + 48) = (_BYTE)v4;
    v4 = a1 + 7;
    a1[7] = 0LL;
    Microsoft::Diagnostics::HttpSession::ImpersonateUser(*a1, v18);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    v9 = WinHttpConnect(*((HINTERNET *)*a1 + 7), v8, 0x1BBu, 0);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      a1 + 7,
      v9);
    v11 = retaddr;
    if ( !*v4 )
      goto LABEL_13;
    if ( !*((_BYTE *)a1 + 48) )
    {
      memset_0(Buffer, 0, 0xE8uLL);
      Buffer[0] = 65538;
      Buffer[9] = 1;
      Buffer[10] = 0;
      Buffer[7] = 4;
      Buffer[8] = 0;
      Buffer[5] = 1;
      Buffer[6] = 1;
      if ( !WinHttpSetOption(*v4, 0x83u, Buffer, 0xE8u) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x2F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
          v12);
        goto LABEL_12;
      }
    }
    v13 = RevertToSelf();
    v15 = retaddr;
    if ( v13 )
      break;
LABEL_12:
    wil::details::in1diag3::_FailFast_GetLastError(
      v15,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v14);
LABEL_13:
    wil::details::in1diag3::Throw_GetLastError(
      v11,
      (void *)0x1C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
      v10);
LABEL_14:
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v18);
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  return a1;
}
