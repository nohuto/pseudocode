/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801B1D1C
 * Callers:
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3B1C (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV?$optional@K@std@@@Z @ 0x1801BF2FC (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV-$optional@K@std@@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_::_Do_call @ 0x1801EA730 (std--_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_--_Do_call.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023D5A0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800B93CC (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F5D40 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  __int64 v4; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-19h]
  void **v7; // [rsp+40h] [rbp+7h] BYREF
  __int128 v8; // [rsp+48h] [rbp+Fh]
  __int64 v9; // [rsp+58h] [rbp+1Fh]
  void ***v10; // [rsp+78h] [rbp+3Fh]

  *(_QWORD *)v6 = a1;
  v6[8] = a2;
  v6[9] = a3;
  *(_QWORD *)&v6[12] = a4;
  v7 = &std::_Func_impl_no_alloc<_lambda_c2be5efd6503cb5a72f6783941bbcfd4_,void,>::`vftable';
  v8 = *(_OWORD *)v6;
  v9 = *(_QWORD *)&v6[16];
  v10 = &v7;
  Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 872), (__int64)&v7);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v7, v4);
}
