/*
 * XREFs of ?s_ObjectSignaledHandler@CCrashDetector@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18000EDA0
 * Callers:
 *     <none>
 * Callees:
 *     CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x18000EDE0 (CCrashDetector--CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___--operator().c)
 */

void __fastcall CCrashDetector::s_ObjectSignaledHandler(
        _TP_CALLBACK_INSTANCE *__formal,
        __int64 *pvContext,
        _TP_WAIT *a3,
        int result)
{
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), _TP_WAIT *); // rax

  if ( !result )
  {
    v4 = *pvContext;
    if ( *pvContext )
    {
      v5 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), _TP_WAIT *))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v5 == (char *)CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() )
        CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator()(
          v4,
          CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator(),
          a3);
      else
        v5(v4, CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator(), a3);
    }
  }
}
