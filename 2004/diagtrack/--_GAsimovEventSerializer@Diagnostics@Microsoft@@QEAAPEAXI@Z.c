/*
 * XREFs of ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018302C
 * Callers:
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180182418 (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173794 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(this);
  operator delete(this, (const struct std::nothrow_t *)0x1D48);
  return this;
}
