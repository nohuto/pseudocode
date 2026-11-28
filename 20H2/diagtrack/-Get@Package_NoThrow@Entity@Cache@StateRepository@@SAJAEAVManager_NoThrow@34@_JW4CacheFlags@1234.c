/*
 * XREFs of ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180236928
 * Callers:
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x180236E18 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEB_WAEAI@Z @ 0x180236D1C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEB_WAEAI@Z.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180237C5C (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 *     ?reset@?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheContext@@@Z @ 0x180238400 (-reset@-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  unsigned int v7; // ebx
  bool *v8; // rbp
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int Field; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  if ( a2 )
  {
    v8 = a5;
    v15 = 0LL;
    v9 = StateRepository::Cache::Entity::Package_NoThrow::Open(
           a1,
           a2,
           (struct StateRepository::Cache::Context_NoThrow *)&v15,
           a5);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( !*v8 )
        goto LABEL_12;
      Field = StateRepository::Cache::Context_NoThrow::GetField(
                (StateRepository::Cache::Context_NoThrow *)&v15,
                L"Flags",
                (unsigned int *)(a4 + 28));
      v7 = Field;
      if ( Field >= 0 )
      {
        *(_QWORD *)a4 = a2;
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70A,
          (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
          (const char *)(unsigned int)Field);
      }
      if ( (v7 & 0x80000000) == 0 )
      {
LABEL_12:
        v7 = 0;
        goto LABEL_13;
      }
      v10 = v7;
      v11 = 857LL;
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 852LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v10);
LABEL_13:
    wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(&v15, 0LL);
    return v7;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x351,
    (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)0x80070057LL);
  return v7;
}
