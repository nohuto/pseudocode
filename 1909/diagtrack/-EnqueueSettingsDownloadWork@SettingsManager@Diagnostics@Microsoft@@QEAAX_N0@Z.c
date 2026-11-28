/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800D50C0
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800D4870 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     std::_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_::_Do_call @ 0x18011C030 (std--_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_--_Do_call.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801DF6F0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18006D898 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3)
{
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-78h]
  __int64 (__fastcall **v5)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v6; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v7)(); // [rsp+78h] [rbp-20h]

  *(_QWORD *)&v4 = this;
  BYTE8(v4) = a2;
  BYTE9(v4) = a3;
  v5 = off_18029ABD8;
  v6 = v4;
  v7 = &v5;
  Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::SettingsManager *)((char *)this + 872));
  std::_Func_class<void,>::_Tidy((__int64)&v5, v3);
}
