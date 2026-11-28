/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E4BC
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007F300 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008A990 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  std::_Ref_count_base *v2; // rcx
  void *v3; // rdx
  wil::details *v4; // rcx
  wil::details *v5; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 111);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 656));
  std::vector<unsigned int>::_Tidy((char *)this + 624);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 600);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
  v4 = (wil::details *)*((_QWORD *)this + 62);
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
  v5 = (wil::details *)*((_QWORD *)this + 61);
  if ( v5 )
    wil::details::CloseHandle(v5, v3);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 408));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 328));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 248));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 168));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 8));
  if ( *(_QWORD *)this )
    LocalFree(*(HLOCAL *)this);
}
