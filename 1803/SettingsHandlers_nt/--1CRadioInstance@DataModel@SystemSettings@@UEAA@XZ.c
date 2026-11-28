/*
 * XREFs of ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C9640
 * Callers:
 *     ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C97D0 (--_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C96D0 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstance::~CRadioInstance(
        SystemSettings::DataModel::CRadioInstance *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v2 = (HSTRING)*((_QWORD *)this + 29);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 28);
  if ( v3 )
    WindowsDeleteString(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
