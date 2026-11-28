/*
 * XREFs of _lambda_47c4447322232fac53f1c0936b05133b_::__lambda_47c4447322232fac53f1c0936b05133b_ @ 0x180397464
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_38db4af901763796df42a6318b954fc1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B10 (--_E-$CTaskWrapper@V_lambda_38db4af901763796df42a6318b954fc1_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x18039F9EF (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x18039FA07 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803975B4 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_47c4447322232fac53f1c0936b05133b_::__lambda_47c4447322232fac53f1c0936b05133b_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}
