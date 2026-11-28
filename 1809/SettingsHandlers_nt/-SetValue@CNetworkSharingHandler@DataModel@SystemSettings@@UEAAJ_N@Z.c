/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E4D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(RTL_SRWLOCK *this, __int64 a2)
{
  char v2; // bl
  RTL_SRWLOCK v4; // r8

  v2 = a2;
  LOBYTE(a2) = 1;
  (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))this->Ptr + 21))(this, a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D5BA8);
  v4.Ptr = this->Ptr;
  BYTE3(this[26].Ptr) = v2;
  (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v4.Ptr + 24))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
  return 0LL;
}
