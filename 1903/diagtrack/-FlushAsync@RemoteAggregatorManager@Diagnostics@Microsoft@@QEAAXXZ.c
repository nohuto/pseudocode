/*
 * XREFs of ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F4D3C
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?FlushAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVRemoteAggregatorManager@23@@Z @ 0x1800F31FC (--$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-FlushAsy.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F5798 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 v1; // rdx
  _QWORD v2[8]; // [rsp+30h] [rbp-58h] BYREF

  v2[0] = off_180296B40;
  v2[1] = this;
  v2[7] = v2;
  Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1064));
  std::_Func_class<void,>::_Tidy((__int64)v2, v1);
}
