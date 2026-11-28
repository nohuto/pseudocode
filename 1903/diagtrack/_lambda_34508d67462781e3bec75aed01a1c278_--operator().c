/*
 * XREFs of _lambda_34508d67462781e3bec75aed01a1c278_::operator() @ 0x180018B34
 * Callers:
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801DD080 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800CBFA0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_34508d67462781e3bec75aed01a1c278_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rcx
  int Tenant; // eax
  unsigned int v11; // edi
  __int64 v12; // rdi
  unsigned int v13; // ebx
  _BYTE v14[24]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>();
    if ( v14[8] )
    {
      v4 = **(_QWORD **)(a1 + 8);
      if ( v4 )
      {
        v16 = *(_OWORD *)&off_180292BE8;
        *(_QWORD *)&v15 = v4;
        v5 = -1LL;
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v4 + 2 * v6) );
        *((_QWORD *)&v15 + 1) = v6;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v15, &v16)
          || (v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(*(PSID **)a1), v8 = v7, v7 >= 0) )
        {
          v18 = 0LL;
          v9 = **(_QWORD **)(a1 + 8);
          *(_QWORD *)&v15 = v9;
          do
            ++v5;
          while ( *(_WORD *)(v9 + 2 * v5) );
          *((_QWORD *)&v15 + 1) = v5;
          v16 = v15;
          Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v16, &v18);
          v11 = Tenant;
          if ( Tenant >= 0 )
          {
            v12 = v18;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18) )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, **(unsigned int **)(a1 + 16));
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
              result = 0LL;
            }
            else
            {
              v13 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xC67,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x490,
                      0xFFFFFFFE);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
              result = v13;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC5F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)Tenant);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
            result = v11;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC5B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v7);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
          result = v8;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC50,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v14);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xC6B,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v2);
    return (unsigned int)v18;
  }
  return result;
}
