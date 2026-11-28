/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800B8AAC
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800B8308 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     std::_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_::_Do_call @ 0x1800F02C0 (std--_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3)
{
  __int128 v3; // [rsp+20h] [rbp-78h]
  __int64 (__fastcall **v4)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v5; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v6)(); // [rsp+78h] [rbp-20h]

  *(_QWORD *)&v3 = this;
  BYTE8(v3) = a2;
  BYTE9(v3) = a3;
  v4 = off_1801FC020;
  v5 = v3;
  v6 = &v4;
  Microsoft::Diagnostics::TpSerialWork::Submit(
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 928),
    (__int64)&v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v4);
}
