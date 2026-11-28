/*
 * XREFs of DllCanUnloadNow @ 0x1800ADB80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB88C @ 0x1801BB88C (sub_1801BB88C.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  __int64 v0; // rdx

  InitOnceExecuteOnce(&stru_1806D78B8, (PINIT_ONCE_FN)sub_1800A7BF0, 0LL, 0LL);
  byte_1806D75E0 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64 *))(qword_1806D75D8 + 24))(&qword_1806D75D8) )
    sub_1801BB88C(&qword_1806D75D8, v0, 0LL);
  return 1;
}
