/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x18000EDE0
 * Callers:
 *     ?s_ObjectSignaledHandler@CCrashDetector@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18000EDA0 (-s_ObjectSignaledHandler@CCrashDetector@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator()(__int64 a1)
{
  return ComponentUIPlugin::UnregisterViewlessHost(*(ComponentUIPlugin **)(a1 + 8), *(_DWORD *)(a1 + 16));
}
