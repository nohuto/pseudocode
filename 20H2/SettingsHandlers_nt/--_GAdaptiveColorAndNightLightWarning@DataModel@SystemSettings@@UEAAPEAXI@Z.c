/*
 * XREFs of ??_GAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E84 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004E918 (--1cloud_store@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`scalar deleting destructor'(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *((_QWORD *)this + 54);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 47);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  wil::cloud_store::~cloud_store((SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312));
  if ( *((_QWORD *)this + 37) >= 8uLL )
    operator delete(*((void **)this + 34));
  *((_QWORD *)this + 37) = 7LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_WORD *)this + 136) = 0;
  if ( *((_QWORD *)this + 33) >= 8uLL )
    operator delete(*((void **)this + 30));
  *((_QWORD *)this + 33) = 7LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_WORD *)this + 120) = 0;
  if ( *((_QWORD *)this + 29) >= 8uLL )
    operator delete(*((void **)this + 26));
  *((_QWORD *)this + 29) = 7LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 104) = 0;
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
