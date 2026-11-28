/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180237E7C
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180236B48 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x180236128 (--1-$out_param_t@V-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x180236328 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  bool v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  char v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+228h] [rbp+128h]
  __int64 v19; // [rsp+230h] [rbp+130h]
  char *v20; // [rsp+238h] [rbp+138h]
  wchar_t v21[4]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v22; // [rsp+248h] [rbp+148h] BYREF
  char v23; // [rsp+250h] [rbp+150h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  memset_0(&v16, 0, 0x208uLL);
  v18 = 0LL;
  v20 = &v17;
  v19 = 256LL;
  v9 = StateRepository::Cache::Key_NoThrow::Append(
         (StateRepository::Cache::Key_NoThrow *)&v16,
         (wchar_t *)L"Package\\Data\\",
         v8);
  if ( v9 < 0 )
  {
    v10 = 927LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v9);
    v11 = v16;
    v16 = 0LL;
    if ( v11 )
      SRCache_Free(v11);
    return (unsigned int)v9;
  }
  if ( (unsigned int)_o__ui64tow_s(a2, v21, 17LL) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_9:
    v10 = 928LL;
    goto LABEL_3;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v16, v21, v13);
  if ( v9 < 0 )
    goto LABEL_9;
  v14 = *(_QWORD *)a1;
  v22 = 0LL;
  *(_QWORD *)v21 = a3;
  v23 = 1;
  v9 = SRCacheContext_Open(v14, v20, 0LL, &v22);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>((__int64)v21);
  if ( v9 >= 0 )
  {
    v9 = 0;
    *a4 = *(_QWORD *)a3 != 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v9);
  }
  if ( v9 < 0 )
  {
    v10 = 929LL;
    goto LABEL_3;
  }
  v15 = v16;
  v16 = 0LL;
  if ( v15 )
    SRCache_Free(v15);
  return 0LL;
}
