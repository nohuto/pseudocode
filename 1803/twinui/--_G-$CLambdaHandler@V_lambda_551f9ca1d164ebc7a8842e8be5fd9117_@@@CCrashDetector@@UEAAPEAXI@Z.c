/*
 * XREFs of ??_G?$CLambdaHandler@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x180320A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHandler@CCrashDetector@@UEAA@XZ @ 0x180045744 (--1CHandler@CCrashDetector@@UEAA@XZ.c)
 */

CCrashDetector::CHandler *__fastcall CCrashDetector::CLambdaHandler<_lambda_551f9ca1d164ebc7a8842e8be5fd9117_>::`scalar deleting destructor'(
        CCrashDetector::CHandler *a1,
        char a2)
{
  CCrashDetector::CHandler::~CHandler(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
