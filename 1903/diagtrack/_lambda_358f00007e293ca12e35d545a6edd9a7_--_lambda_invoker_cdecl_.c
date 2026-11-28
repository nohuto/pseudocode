/*
 * XREFs of _lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_ @ 0x1800F3180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WAIT a3)
{
  __int64 v3; // rdx
  _QWORD v4[8]; // [rsp+30h] [rbp-58h] BYREF

  v4[0] = off_180296AE0;
  v4[1] = a2;
  v4[7] = v4;
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a2 + 952));
  std::_Func_class<void,>::_Tidy((__int64)v4, v3);
}
