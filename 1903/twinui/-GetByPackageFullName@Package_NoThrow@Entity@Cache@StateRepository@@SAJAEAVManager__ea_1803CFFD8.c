/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CFFD8
 * Callers:
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CF30C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803CFCD4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        StateRepository::Cache::Manager_NoThrow *manager,
        wchar_t *packageFullName,
        StateRepository::Cache::Entity::Package_NoThrow::CacheFlags entity,
        StateRepository::Cache::Entity::Package_NoThrow *found,
        bool *manager_0)
{
  bool *v5; // rsi
  HRESULT v8; // ebx
  SRCacheContext *v9; // r8
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 cacheId; // [rsp+50h] [rbp+18h] BYREF

  v5 = manager_0;
  cacheId = 0LL;
  *manager_0 = 0;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(manager, packageFullName, &cacheId);
  if ( v8 < 0 )
  {
    v10 = 609;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v8);
    return (unsigned int)v8;
  }
  if ( cacheId )
  {
    v8 = StateRepository::Cache::Entity::Package_NoThrow::Get(manager, cacheId, v9, found, v5);
    if ( v8 < 0 )
    {
      v10 = 612;
      goto LABEL_3;
    }
  }
  return 0LL;
}
