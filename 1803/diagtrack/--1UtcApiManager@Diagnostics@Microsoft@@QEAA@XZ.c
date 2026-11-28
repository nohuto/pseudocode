/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007235C
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072DD0 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007B0C8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx
  wil::details *v6; // rcx
  void *v7; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 648),
    a2,
    a3,
    a4);
  std::vector<unsigned int>::_Tidy((char *)this + 616);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 592);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
  v6 = (wil::details *)*((_QWORD *)this + 61);
  if ( v6 )
    wil::details::CloseHandle(v6, v5);
  v7 = (void *)*((_QWORD *)this + 60);
  if ( v7 )
    LocalFree(v7);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 400));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 320));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 240));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 160));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
