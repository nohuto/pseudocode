/*
 * XREFs of ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800ECADC
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ECDC8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000C6E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __noreturn Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(void)
{
  const char *v0; // [rsp+20h] [rbp-38h] BYREF
  char v1; // [rsp+28h] [rbp-30h]
  _QWORD pExceptionObject[5]; // [rsp+30h] [rbp-28h] BYREF

  pExceptionObject[0] = &std::exception::`vftable';
  pExceptionObject[1] = 0LL;
  pExceptionObject[2] = 0LL;
  v0 = "This function cannot be called on a default constructed task";
  v1 = 1;
  o___std_exception_copy_0((__int64)&v0);
  pExceptionObject[0] = &gsl::narrowing_error::`vftable';
  throw (Concurrency::invalid_operation *)pExceptionObject;
}
