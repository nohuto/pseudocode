/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804D8174
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804D8740 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D88A4 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804C934C (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QEAA?AV12@XZ @ 0x1804D80C0 (-Split@AddLibraryLocation@LibraryTelemetry@@QEAA-AV12@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  _BYTE v4[328]; // [rsp+20h] [rbp-148h] BYREF

  LibraryTelemetry::AddLibraryLocation::Split((__int64)a2, (struct wil::details::IFailureCallback *)v4);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v4);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 40,
    a2);
}
