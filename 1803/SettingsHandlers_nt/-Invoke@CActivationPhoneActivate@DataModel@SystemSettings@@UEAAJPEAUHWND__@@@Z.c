/*
 * XREFs of ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CAD10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800CF5F0 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::Invoke(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        HWND a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rdx
  CLicensingPage *v5; // rcx
  const unsigned __int16 *v6; // r8
  __int64 v7; // r9

  v3 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 0;
    v3 = CLicensingPage::OpenDialog(v5, v4, v6, a2);
    WinSqmSetDWORD(0LL, 9405LL, 1LL, v7);
  }
  return v3;
}
