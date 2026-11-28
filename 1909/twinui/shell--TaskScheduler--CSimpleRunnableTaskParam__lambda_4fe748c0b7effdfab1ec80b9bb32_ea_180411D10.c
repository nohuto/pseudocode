/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x180411D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18000B7E4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x180411A48 (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed((CRunnableTask *)((char *)this + 80));
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
