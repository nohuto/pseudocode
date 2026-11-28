/*
 * XREFs of ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1803D18C8
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803CFCD4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1803D1970 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Context_NoThrow::Open(
        StateRepository::Cache::Context_NoThrow *this,
        StateRepository::Cache::Manager_NoThrow *manager,
        const wchar_t *key,
        SRCacheFlags found,
        bool *manager_0)
{
  HRESULT v6; // ebx
  SRCacheContext *value; // rcx
  SRCacheContext *v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v11 = 1;
  v6 = SRCacheContext_Open(manager->m_cacheManager.__ptr_.__value_, key, 0LL, &v10);
  if ( v11 )
  {
    value = this->m_cacheContext.__ptr_.__value_;
    this->m_cacheContext.__ptr_.__value_ = v10;
    if ( value )
      SRCacheContext_Close();
  }
  if ( v6 >= 0 )
  {
    *manager_0 = this->m_cacheContext.__ptr_.__value_ != 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x161u,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
      v6);
    return (unsigned int)v6;
  }
}
