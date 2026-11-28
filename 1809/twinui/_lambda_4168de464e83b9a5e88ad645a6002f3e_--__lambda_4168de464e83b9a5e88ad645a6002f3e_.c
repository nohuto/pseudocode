/*
 * XREFs of _lambda_4168de464e83b9a5e88ad645a6002f3e_::__lambda_4168de464e83b9a5e88ad645a6002f3e_ @ 0x180344644
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_4168de464e83b9a5e88ad645a6002f3e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344E00 (--_E-$CTaskWrapper@V_lambda_4168de464e83b9a5e88ad645a6002f3e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18034DCA4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x18034E22B (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18034478C (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_4168de464e83b9a5e88ad645a6002f3e_::__lambda_4168de464e83b9a5e88ad645a6002f3e_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
