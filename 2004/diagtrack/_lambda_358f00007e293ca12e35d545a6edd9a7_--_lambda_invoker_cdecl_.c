/*
 * XREFs of _lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_ @ 0x1801DB080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800FE790 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PTP_WORK *a2,
        PTP_WAIT a3)
{
  __int64 v3; // rdx
  _QWORD v4[8]; // [rsp+20h] [rbp-58h] BYREF

  v4[0] = off_1802D3500;
  v4[1] = a2;
  v4[7] = v4;
  Microsoft::Diagnostics::TpSerialWork::Submit(a2 + 129, (__int64)v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v4, v3);
}
