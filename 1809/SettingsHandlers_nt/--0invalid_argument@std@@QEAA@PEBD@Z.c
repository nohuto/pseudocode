/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1800C4414
 * Callers:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x180018B78 (-_Xinvalid_argument@std@@YAXPEBD@Z.c)
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002D930 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002DA40 (-DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18001984C (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::system_error::`vftable';
  return this;
}
