/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800060C0
 * Callers:
 *     _TlgEnableCallback @ 0x180006030 (_TlgEnableCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(LPCGUID a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::LifetimeManager::CaptureState();
}
