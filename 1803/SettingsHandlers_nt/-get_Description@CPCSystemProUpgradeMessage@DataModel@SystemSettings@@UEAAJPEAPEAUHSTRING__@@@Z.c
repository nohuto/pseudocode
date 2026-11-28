/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CCAB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1800AE874 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x1800C9FFC (-GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800CC058 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int StoreUpgradeTargetEditionId; // eax
  STRSAFE_LPWSTR *v7; // rax
  HSTRING *v8; // r8
  unsigned int v10; // [rsp+30h] [rbp-248h] BYREF
  SystemSettings::DataModel *v11[3]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 *v12[66]; // [rsp+50h] [rbp-228h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_11;
  }
  LOWORD(v12[0]) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                  Current,
                                  &v10);
  v3 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0 )
    goto LABEL_9;
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v10, v12, 260, 0) )
  {
    v3 = -2147024883;
    goto LABEL_3;
  }
  v7 = (STRSAFE_LPWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v11);
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                  (SystemSettings::DataModel *)L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription",
                                  v7,
                                  v12);
  v3 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0
    || (StoreUpgradeTargetEditionId = SystemSettings::DataModel::WindowsCreateString(v11[0], (unsigned __int16 *)a2, v8),
        v3 = StoreUpgradeTargetEditionId,
        StoreUpgradeTargetEditionId < 0) )
  {
LABEL_9:
    v4 = StoreUpgradeTargetEditionId;
    goto LABEL_10;
  }
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return v3;
}
