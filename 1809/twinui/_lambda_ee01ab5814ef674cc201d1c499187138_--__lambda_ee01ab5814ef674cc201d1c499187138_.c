/*
 * XREFs of _lambda_ee01ab5814ef674cc201d1c499187138_::__lambda_ee01ab5814ef674cc201d1c499187138_ @ 0x180344614
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_130b608d9497c309bd1e9603b7c448f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344DB0 (--_G-$CTaskWrapper@V_lambda_130b608d9497c309bd1e9603b7c448f9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18034DCA4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x18034E21F (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x18034E237 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18034478C (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_ee01ab5814ef674cc201d1c499187138_::__lambda_ee01ab5814ef674cc201d1c499187138_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
