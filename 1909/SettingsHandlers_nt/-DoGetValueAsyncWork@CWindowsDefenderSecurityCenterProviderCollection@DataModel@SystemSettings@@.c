/*
 * XREFs of ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x180074AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800752C8 (-PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@Syste.c)
 *     ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EEABC (--1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = RoInitialize(1LL);
  v2 = SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::PopulateShieldProviderInfoList(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      288LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)&v4);
}
