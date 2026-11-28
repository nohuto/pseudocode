/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1803D1970
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CF30C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1803CE1B8 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1803CF140 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1803D18C8 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        StateRepository::Cache::Manager_NoThrow *manager,
        unsigned __int64 cacheId,
        StateRepository::Cache::Context_NoThrow *context,
        bool *found)
{
  const wchar_t *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r14
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  HRESULT v12; // eax
  int v13; // ebx
  HRESULT v14; // eax
  wchar_t *v15; // rdx
  __int64 v16; // rcx
  wchar_t v17; // ax
  bool v18; // r8
  SRCacheFlags v19; // r9d
  unsigned int v20; // edx
  int v21; // eax
  HRESULT v22; // r9d
  wchar_t *v23; // rcx
  StateRepository::Cache::Key_NoThrow key; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  memset_0(&key, 0, 0x208uLL);
  key.m_capacity = 256LL;
  key.m_length = 0LL;
  v7 = L"Package\\Data\\";
  key.m_key = key.m_smallKey;
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"Package\\Data\\";
  do
  {
    if ( (unsigned __int64)++v8 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x135u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        -2147024809);
LABEL_27:
      v20 = 635;
      goto LABEL_28;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(&key, v8 + v11 + 1, 94LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x136u,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      v12);
    goto LABEL_18;
  }
  if ( v9 )
  {
    v15 = &key.m_key[key.m_length];
    if ( v8 )
    {
      v16 = v8;
      do
      {
        v17 = *v7;
        if ( *v7 == 94 )
        {
          *v15++ = 94;
          v17 = *v7;
        }
        *v15 = v17;
        ++v7;
        ++v15;
        --v16;
      }
      while ( v16 );
    }
    *v15 = 0;
  }
  else
  {
    v14 = StringCchCatW(key.m_key, key.m_capacity, (wchar_t *)L"Package\\Data\\");
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x139u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        v14);
      goto LABEL_18;
    }
  }
  key.m_length += v8;
  v13 = 0;
LABEL_18:
  if ( v13 < 0 )
    goto LABEL_27;
  if ( _ui64tow_s(cacheId, Buffer, 0x11uLL, 16) )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x166u,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      -2147418113);
    goto LABEL_22;
  }
  v13 = StateRepository::Cache::Key_NoThrow::Append(&key, Buffer, v18);
  if ( v13 < 0 )
  {
LABEL_22:
    v20 = 636;
LABEL_28:
    v22 = v13;
    goto LABEL_29;
  }
  v21 = StateRepository::Cache::Context_NoThrow::Open(context, manager, key.m_key, v19, found);
  v13 = v21;
  if ( v21 >= 0 )
  {
    v13 = 0;
    goto LABEL_30;
  }
  v22 = v21;
  v20 = 637;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    v22);
LABEL_30:
  v23 = key.m_largeKey.__ptr_.__value_;
  key.m_largeKey.__ptr_.__value_ = 0LL;
  if ( v23 )
    SRCache_Free();
  return (unsigned int)v13;
}
