/*
 * XREFs of ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007EFF4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BFAD8 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MetadataEngine *__fastcall Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  Microsoft::Diagnostics::MetadataEngine::~MetadataEngine(this);
  operator delete(this);
  return this;
}
