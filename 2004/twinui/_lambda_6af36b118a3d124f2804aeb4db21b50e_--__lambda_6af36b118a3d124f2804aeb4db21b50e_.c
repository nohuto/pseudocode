/*
 * XREFs of _lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x18033699C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::_scalar_deleting_destructor_ @ 0x180337190 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180340024 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x180340587 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x18034059F (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180336AE8 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
