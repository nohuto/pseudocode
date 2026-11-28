/*
 * XREFs of ??1?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800DFE08
 * Callers:
 *     _SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor$1 @ 0x1802490DA (_SystemSettings--DataModel--CRegionCountrySetting--s_EnumRegionsProc_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x180249110 (_SystemSettings--DataModel--CFirstDayOfWeekSetting--DoGetValueAsyncWork_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>::~CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  HSTRING v2; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = (HSTRING)v1[1];
    if ( v2 )
      WindowsDeleteString(v2);
    operator delete(v1);
  }
}
