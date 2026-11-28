/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x18009D594
 * Callers:
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18016DC64 (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     ?OnMappingResultFound@EnumerateMappingResultsCallback@@UEAAJPEAG000@Z @ 0x180224040 (-OnMappingResultFound@EnumerateMappingResultsCallback@@UEAAJPEAG000@Z.c)
 *     _lambda_89952183085b2ae7504b21778abf03ad_::operator() @ 0x18027264C (_lambda_89952183085b2ae7504b21778abf03ad_--operator().c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802B4D14 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x180422650 (_lambda_2ba8967a03c567399bcce8a0d95babd8_--operator().c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18009D334 (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
