/*
 * XREFs of ?DoGetValueAsyncWork@CRegionCountrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAJAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@@Z @ 0x180133634 (--$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemPtr@V.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRegionCountrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CRegionCountrySetting *this)
{
  unsigned __int64 v2; // rdi
  signed int v3; // ebx
  signed int LastError; // eax
  GEOID UserGeoID; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 0;
  EnterCriticalSection(&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock);
  v8 = &SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock;
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = this;
  if ( !EnumSystemGeoID(0x10u, 0, SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::SortEx<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
      (__int64)this + 272,
      (__int64)&v8);
    UserGeoID = GetUserGeoID(0x10u);
    while ( v2 < *((_QWORD *)this + 35) )
    {
      if ( UserGeoID == **(_DWORD **)(*((_QWORD *)this + 34) + 8 * v2) )
        *((_QWORD *)this + 33) = v2;
      ++v2;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v7);
  }
}
