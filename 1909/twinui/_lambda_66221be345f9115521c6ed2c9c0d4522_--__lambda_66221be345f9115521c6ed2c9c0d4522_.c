/*
 * XREFs of _lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800C3080
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___::_scalar_deleting_destructor_ @ 0x1800C35C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036DEC4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x18036E44B (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180364CC8 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
