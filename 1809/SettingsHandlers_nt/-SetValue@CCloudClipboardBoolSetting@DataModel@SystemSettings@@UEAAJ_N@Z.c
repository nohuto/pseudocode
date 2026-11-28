/*
 * XREFs of ?SetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::SetValue(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 232) = a2;
  *((_BYTE *)this + 233) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CCloudClipboardBoolSetting *, SystemSettings::DataModel::CCloudClipboardBoolSetting *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
