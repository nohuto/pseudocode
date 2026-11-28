/*
 * XREFs of ?GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F4FE8
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?GetChildProcessToReadyStateAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVRemoteAggregatorManager@23@@Z @ 0x1800F2E80 (--$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-GetChild.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18006D898 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyStateAsync(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 v1; // rdx
  _QWORD v2[8]; // [rsp+30h] [rbp-58h] BYREF

  v2[0] = off_18029AE48;
  v2[1] = this;
  v2[7] = v2;
  Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 952));
  std::_Func_class<void,>::_Tidy((__int64)v2, v1);
}
