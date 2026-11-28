/*
 * XREFs of _lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_ @ 0x1802E3BB4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6364f1b7bbd6592accf850e91bd78554_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E42B0 (--_E-$CTaskWrapper@V_lambda_6364f1b7bbd6592accf850e91bd78554_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x1802ECA37 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3D04 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
