/*
 * XREFs of ?GetSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@MEAAJXZ @ 0x1800B8EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Speech::InstalledVoicesCollection::GetSettingsCollection(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  (*(void (__fastcall **)(SystemSettings::Speech::InstalledVoicesCollection *, SystemSettings::Speech::InstalledVoicesCollection *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  return 0LL;
}
