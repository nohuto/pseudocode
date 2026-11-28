/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x1800B7BC0
 * Callers:
 *     ??R_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1800C48C0 (--R_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18016E884 (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x1801F536C (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801FE65C (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_1801FE65C.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801FE7BC (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec304_ea_1801FE7BC.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802A21F4 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x1800B7AC4 (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1800B8CD3 (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
