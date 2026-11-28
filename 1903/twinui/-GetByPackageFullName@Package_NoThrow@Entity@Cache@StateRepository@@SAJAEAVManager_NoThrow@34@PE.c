/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803CFCD4
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CFFD8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_1803CFFD8.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1803CE1B8 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1803CF140 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1803D18C8 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        StateRepository::Cache::Manager_NoThrow *manager,
        wchar_t *packageFullName,
        __int64 *cacheId)
{
  __int64 v6; // r8
  const wchar_t *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r14
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  HRESULT v12; // eax
  char v13; // r8
  HRESULT v14; // ebx
  HRESULT v15; // eax
  wchar_t *v16; // rdx
  __int64 v17; // rcx
  wchar_t v18; // ax
  int v19; // eax
  SRCacheFlags v20; // r9d
  HRESULT v21; // r9d
  unsigned int v22; // edx
  HRESULT v23; // eax
  unsigned int v24; // edx
  HRESULT v25; // eax
  SRCacheContext *value; // rcx
  wchar_t *v27; // rcx
  bool foundIndex; // [rsp+30h] [rbp-D0h] BYREF
  StateRepository::Cache::Context_NoThrow context; // [rsp+38h] [rbp-C8h] BYREF
  StateRepository::Cache::Key_NoThrow key; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *cacheId = 0LL;
  memset_0(&key, 0, 0x208uLL);
  key.m_length = 0LL;
  v7 = L"Package\\Index\\PackageFullName\\";
  key.m_key = key.m_smallKey;
  key.m_capacity = 256LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"Package\\Index\\PackageFullName\\";
  do
  {
    if ( (unsigned __int64)++v8 >= 0x7FFFFFFF )
    {
      v14 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x135u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        -2147024809);
LABEL_37:
      v21 = v14;
      v22 = 577;
      goto LABEL_38;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(&key, v8 + v11 + 1, v6);
  v14 = v12;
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
    v16 = &key.m_key[key.m_length];
    if ( v8 )
    {
      v17 = v8;
      v13 = 94;
      do
      {
        v18 = *v7;
        if ( *v7 == 94 )
        {
          *v16++ = 94;
          v18 = *v7;
        }
        *v16 = v18;
        ++v7;
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    *v16 = 0;
  }
  else
  {
    v15 = StringCchCatW(key.m_key, key.m_capacity, (wchar_t *)L"Package\\Index\\PackageFullName\\");
    v14 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x139u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        v15);
      goto LABEL_18;
    }
  }
  key.m_length += v8;
  v14 = 0;
LABEL_18:
  if ( v14 < 0 )
    goto LABEL_37;
  v19 = StateRepository::Cache::Key_NoThrow::Append(&key, packageFullName, v13);
  v14 = v19;
  if ( v19 < 0 )
  {
    v21 = v19;
    v22 = 578;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v21);
    goto LABEL_39;
  }
  context.m_cacheContext.__ptr_.__value_ = 0LL;
  foundIndex = 0;
  v23 = StateRepository::Cache::Context_NoThrow::Open(&context, manager, key.m_key, v20, &foundIndex);
  v14 = v23;
  if ( v23 >= 0 )
    v14 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x287u,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v23);
  if ( v14 < 0 )
  {
    v24 = 582;
    goto LABEL_32;
  }
  if ( !foundIndex )
    goto LABEL_33;
  v25 = SRCacheContext_EnumerateData(context.m_cacheContext.__ptr_.__value_, 0LL, cacheId);
  v14 = v25;
  if ( v25 >= 0 )
    v14 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x248u,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
      v25);
  if ( v14 < 0 )
  {
    v24 = 585;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v14);
  }
  else
  {
LABEL_33:
    v14 = 0;
  }
  value = context.m_cacheContext.__ptr_.__value_;
  context.m_cacheContext.__ptr_.__value_ = 0LL;
  if ( value )
    SRCacheContext_Close();
LABEL_39:
  v27 = key.m_largeKey.__ptr_.__value_;
  key.m_largeKey.__ptr_.__value_ = 0LL;
  if ( v27 )
    SRCache_Free();
  return (unsigned int)v14;
}
