/*
 * XREFs of _lambda_e420f0dfe540dc08718799791527a033_::__lambda_e420f0dfe540dc08718799791527a033_ @ 0x1803974B4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_e420f0dfe540dc08718799791527a033_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B90 (--_E-$CTaskWrapper@V_lambda_e420f0dfe540dc08718799791527a033_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x18039F9FB (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803975B4 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_e420f0dfe540dc08718799791527a033_::__lambda_e420f0dfe540dc08718799791527a033_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 40));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 8));
}
