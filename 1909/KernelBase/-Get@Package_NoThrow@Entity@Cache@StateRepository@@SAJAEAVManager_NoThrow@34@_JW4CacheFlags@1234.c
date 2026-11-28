/*
 * XREFs of ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001C4EC
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAC0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18001C58C (-ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVContext_NoThrow@34@AEAV123.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18001C8B4 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  bool *v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)0x80070057LL);
    return v10;
  }
  v8 = a5;
  v15 = 0LL;
  v9 = StateRepository::Cache::Entity::Package_NoThrow::Open(
         a1,
         a2,
         (struct StateRepository::Cache::Context_NoThrow *)&v15,
         a5);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 560LL;
  }
  else
  {
    if ( !*v8
      || (v9 = StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(&v15, a4, a3, a2), v10 = v9, v9 >= 0) )
    {
      v10 = 0;
      goto LABEL_6;
    }
    v13 = 565LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)(unsigned int)v9);
LABEL_6:
  v11 = v15;
  v15 = 0LL;
  if ( v11 )
    SRCacheContext_Close();
  return v10;
}
