/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x180058740
 * Callers:
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x180119D48 (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     _lambda_370e01ce8ad0c3389cc040a47422ff6b_::operator() @ 0x180201498 (_lambda_370e01ce8ad0c3389cc040a47422ff6b_--operator().c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802474FC (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x1803D5E90 (_lambda_2ba8967a03c567399bcce8a0d95babd8_--operator().c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18005866C (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
