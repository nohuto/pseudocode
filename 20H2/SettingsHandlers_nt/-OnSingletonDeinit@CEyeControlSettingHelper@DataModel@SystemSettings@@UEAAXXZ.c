/*
 * XREFs of ?OnSingletonDeinit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXXZ @ 0x18005F380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
