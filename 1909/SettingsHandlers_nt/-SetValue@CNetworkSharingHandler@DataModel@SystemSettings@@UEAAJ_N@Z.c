/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180101750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(RTL_SRWLOCK *this, __int64 a2)
{
  char v2; // bl
  unsigned int v4; // r8d
  RTL_SRWLOCK v5; // r8

  v2 = a2;
  LOBYTE(a2) = 1;
  (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))this->Ptr + 21))(this, a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180285128, v4);
  v5.Ptr = this->Ptr;
  BYTE3(this[26].Ptr) = v2;
  (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v5.Ptr + 24))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
  return 0LL;
}
