/*
 * XREFs of ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CF30C
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CFFD8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_1803CFFD8.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x1803D0074 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1803D1970 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Get(
        StateRepository::Cache::Manager_NoThrow *manager,
        __int64 cacheId,
        SRCacheContext *entity,
        StateRepository::Cache::Entity::Package_NoThrow *found,
        bool *manager_0)
{
  int v7; // ebx
  bool *v8; // rbp
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  HRESULT Field; // eax
  SRCacheContext *value; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  StateRepository::Cache::Context_NoThrow context; // [rsp+40h] [rbp+18h] BYREF

  context.m_cacheContext.__ptr_.__value_ = entity;
  if ( !cacheId )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x22Du,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      -2147024809);
    return (unsigned int)v7;
  }
  v8 = manager_0;
  context.m_cacheContext.__ptr_.__value_ = 0LL;
  v9 = StateRepository::Cache::Entity::Package_NoThrow::Open(manager, cacheId, &context, manager_0);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = 560;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v10);
    goto LABEL_13;
  }
  if ( *v8 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(&context, L"Flags", (unsigned int *)&found->m_flags);
    v7 = Field;
    if ( Field >= 0 )
    {
      found->m__cacheId = cacheId;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x500u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        Field);
    }
    if ( v7 < 0 )
    {
      v10 = v7;
      v11 = 565;
      goto LABEL_11;
    }
  }
  v7 = 0;
LABEL_13:
  value = context.m_cacheContext.__ptr_.__value_;
  context.m_cacheContext.__ptr_.__value_ = 0LL;
  if ( value )
    SRCacheContext_Close();
  return (unsigned int)v7;
}
