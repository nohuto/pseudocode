/*
 * XREFs of _lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800C30B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::_scalar_deleting_destructor_ @ 0x1800C3610 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036DEC4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x18036E43F (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x18036E457 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180364CC8 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
