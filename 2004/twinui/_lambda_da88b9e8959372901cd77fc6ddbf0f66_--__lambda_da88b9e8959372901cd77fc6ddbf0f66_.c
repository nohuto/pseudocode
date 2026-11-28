/*
 * XREFs of _lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x1803369CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da88b9e8959372901cd77fc6ddbf0f66___::_scalar_deleting_destructor_ @ 0x1803371E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da88b9e8959372901cd77fc6ddbf0f66___--_scala.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180340024 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x180340593 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180336AE8 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}
