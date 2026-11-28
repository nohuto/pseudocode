/*
 * XREFs of _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_ @ 0x1802E3BE0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_969885cc8fbad317a5fed6a08b438b24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E42F0 (--_G-$CTaskWrapper@V_lambda_969885cc8fbad317a5fed6a08b438b24_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x1802ECA2B (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x1802ECA43 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3D04 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
