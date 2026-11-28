/*
 * XREFs of ??1CHandler@CCrashDetector@@UEAA@XZ @ 0x180045744
 * Callers:
 *     ??_G?$CLambdaHandler@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x180320A90 (--_G-$CLambdaHandler@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::CHandler::~CHandler(CCrashDetector::CHandler *this)
{
  *(_QWORD *)this = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
}
