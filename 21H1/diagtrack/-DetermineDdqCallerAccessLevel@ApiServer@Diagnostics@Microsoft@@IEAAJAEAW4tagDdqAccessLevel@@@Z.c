/*
 * XREFs of ?DetermineDdqCallerAccessLevel@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023672C
 * Callers:
 *     ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x1801C0B0C (-CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4tagDdqAccessLev.c)
 *     ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x1801CB8C8 (-GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAW4tagDdqAccessLevel.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802368F8 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180237404 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x180237884 (-IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z @ 0x1802378E4 (-IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180238328 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::DetermineDdqCallerAccessLevel(
        Microsoft::Diagnostics::ApiServer *this,
        enum tagDdqAccessLevel *a2)
{
  int RpcImpersonationToken; // eax
  Microsoft::Diagnostics::ApiServer *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  bool IsTestHookEnabled; // al
  _QWORD *v10; // rax
  char v11; // al
  Microsoft::Diagnostics::ApiServer *v12; // rcx
  bool v13[4]; // [rsp+28h] [rbp-19h] BYREF
  PackageOrigin v14; // [rsp+2Ch] [rbp-15h] BYREF
  void *v15; // [rsp+30h] [rbp-11h] BYREF
  __m128i v16; // [rsp+38h] [rbp-9h] BYREF
  _WORD v17[8]; // [rsp+48h] [rbp+7h] BYREF
  __m128i si128; // [rsp+58h] [rbp+17h]
  _QWORD v19[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[0] = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(this, &v15, v17);
  v5 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    v14 = PackageOrigin_Unknown;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(v4, &v14);
    v5 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
    {
      v16 = *(__m128i *)&off_1802DAB70;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v16.m128i_i8);
      if ( v14 == PackageOrigin_Store || IsTestHookEnabled && (unsigned int)(v14 - 4) <= 1 )
      {
        v16 = *(__m128i *)&Microsoft::Diagnostics::ApiServer::k_capabilityName;
        v10 = std::wstring::wstring(v19, &v16);
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        v5 = RpcClientCapabilityCheck(v10);
        std::wstring::_Tidy_deallocate((__int64)v19);
        if ( v5 < 0 )
        {
          v7 = (unsigned int)v5;
          v6 = 206LL;
          goto LABEL_6;
        }
        v11 = -(char)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v15);
        v12 = (Microsoft::Diagnostics::ApiServer *)((unsigned int)(v11 != 0) + 1);
        *(_DWORD *)a2 = (_DWORD)v12;
        if ( !v11 )
        {
          v13[0] = 0;
          RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::IsMultiUserAwareProcess(v12, v13);
          v5 = RpcImpersonationToken;
          if ( RpcImpersonationToken < 0 )
          {
            v6 = 213LL;
            goto LABEL_5;
          }
          if ( v13[0] )
          {
            v5 = -2147024846;
            v7 = 2147942450LL;
            v6 = 214LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v14 == PackageOrigin_Unknown )
      {
        v13[0] = 0;
        RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(&v15, v13);
        v5 = RpcImpersonationToken;
        if ( RpcImpersonationToken < 0 )
        {
          v6 = 221LL;
          goto LABEL_5;
        }
        *(_DWORD *)a2 = v13[0] + 1;
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 193LL;
  }
  else
  {
    v6 = 189LL;
  }
LABEL_5:
  v7 = (unsigned int)RpcImpersonationToken;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)v7);
LABEL_15:
  std::wstring::_Tidy_deallocate((__int64)v17);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
  return (unsigned int)v5;
}
