/*
 * XREFs of ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x180162FA0
 * Callers:
 *     ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180162F60 (--_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x1801618B8 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstance::~CRadioInstance(
        SystemSettings::DataModel::CRadioInstance *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v2 = (HSTRING)*((_QWORD *)this + 29);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 28);
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 24);
  if ( v5 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
