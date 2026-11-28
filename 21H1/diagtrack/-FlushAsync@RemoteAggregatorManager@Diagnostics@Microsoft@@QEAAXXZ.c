/*
 * XREFs of ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DD854
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180142540 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?FlushAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVRemoteAggregatorManager@23@@Z @ 0x1801DC824 (--$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-FlushAsy.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180109540 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(PTP_WORK *this)
{
  __int64 v1; // rdx
  _QWORD v2[8]; // [rsp+20h] [rbp-58h] BYREF

  v2[0] = &std::_Func_impl_no_alloc<_lambda_980e02203c1ea443e0b43aecc1ba78a0_,void,>::`vftable';
  v2[1] = this;
  v2[7] = v2;
  Microsoft::Diagnostics::TpSerialWork::Submit(this + 143, (__int64)v2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v2, v1);
}
