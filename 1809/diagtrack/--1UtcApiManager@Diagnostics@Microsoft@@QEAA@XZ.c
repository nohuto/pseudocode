/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800897FC
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A330 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  void *v4; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 648));
  std::vector<unsigned int>::_Tidy((__int64)this + 616);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 592);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
  v3 = (wil::details *)*((_QWORD *)this + 61);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  v4 = (void *)*((_QWORD *)this + 60);
  if ( v4 )
    LocalFree(v4);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 400));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 320));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 240));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 160));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
