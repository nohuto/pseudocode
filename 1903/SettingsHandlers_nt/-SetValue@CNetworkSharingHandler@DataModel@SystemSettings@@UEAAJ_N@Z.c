/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180100D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        __int64 a2)
{
  char v2; // bl
  unsigned int v4; // r8d
  __int64 v5; // r8

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180283F88, v4);
  v5 = *(_QWORD *)this;
  *((_BYTE *)this + 211) = v2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(v5 + 192))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64));
  return 0LL;
}
