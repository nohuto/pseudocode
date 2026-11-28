/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x1800EF430
 * Callers:
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x1801D69FC (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     _lambda_17df5c4893933ecfb925b87cd542c5af_::operator() @ 0x18029AA08 (_lambda_17df5c4893933ecfb925b87cd542c5af_--operator().c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802DD930 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x18049ACBC (_lambda_2ba8967a03c567399bcce8a0d95babd8_--operator().c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x1800EF35C (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  std::bad_function_call pExceptionObject; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call(&pExceptionObject, 0LL);
  throw &pExceptionObject;
}
