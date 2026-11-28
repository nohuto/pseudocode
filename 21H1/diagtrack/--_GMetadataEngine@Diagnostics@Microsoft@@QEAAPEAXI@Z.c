/*
 * XREFs of ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018A218
 * Callers:
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801893BC (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018B698 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B1540 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MetadataEngine *__fastcall Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  Microsoft::Diagnostics::MetadataEngine::~MetadataEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
