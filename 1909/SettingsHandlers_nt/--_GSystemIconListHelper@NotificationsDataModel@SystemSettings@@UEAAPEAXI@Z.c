/*
 * XREFs of ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011EC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800147C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListHelper *__fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this,
        char a2)
{
  _QWORD *v4; // rcx
  unsigned __int64 i; // rdi
  __int64 v6; // rdx

  v4 = (_QWORD *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 22); ++i )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 21);
      v6 = v4[i];
      if ( v6 )
      {
        v4[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        v4 = (_QWORD *)*((_QWORD *)this + 21);
      }
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
