/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803D4E64
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803D5168 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_1803D5168.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003D61C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1803D3348 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1803D42D0 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1803D6A58 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        size_t *a2,
        __int64 *a3)
{
  const unsigned __int16 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  const unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  char v11; // r8
  int v12; // ebx
  int v13; // eax
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  const void *v22; // rcx
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  const void *v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+248h] [rbp+148h]
  unsigned __int64 v28; // [rsp+250h] [rbp+150h]
  unsigned __int16 *v29; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  memset_0(&v25, 0, 0x208uLL);
  v27 = 0LL;
  v5 = L"Package\\Index\\PackageFullName\\";
  v29 = (unsigned __int16 *)&v26;
  v28 = 256LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = L"Package\\Index\\PackageFullName\\";
  do
  {
    if ( (unsigned __int64)++v6 >= 0x7FFFFFFF )
    {
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)0x80070057LL);
LABEL_30:
      v18 = (unsigned int)v12;
      v19 = 577LL;
      goto LABEL_31;
    }
    v9 = v7 + 1;
    if ( *v8 != 94 )
      v9 = v7;
    ++v8;
    v7 = v9;
  }
  while ( *v8 );
  v10 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(&v25, (const void *)(v6 + v9 + 1));
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v10);
    goto LABEL_18;
  }
  if ( v7 )
  {
    v14 = &v29[v27];
    if ( v6 )
    {
      v15 = v6;
      v11 = 94;
      do
      {
        v16 = *v5;
        if ( *v5 == 94 )
        {
          *v14++ = 94;
          v16 = *v5;
        }
        *v14 = v16;
        ++v5;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    *v14 = 0;
  }
  else
  {
    v13 = StringCchCatW(v29, v28, (size_t *)L"Package\\Index\\PackageFullName\\");
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)(unsigned int)v13);
      goto LABEL_18;
    }
  }
  v27 += v6;
  v12 = 0;
LABEL_18:
  if ( v12 < 0 )
    goto LABEL_30;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v25, a2, v11);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = (unsigned int)v17;
    v19 = 578LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v18);
    goto LABEL_32;
  }
  v24 = 0LL;
  v20 = StateRepository::Cache::Context_NoThrow::Open(&v24, a1, v29);
  v12 = v20;
  if ( v20 >= 0 )
    v12 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x287,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v20);
  if ( v12 >= 0 )
    v12 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x246,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v12);
  v21 = v24;
  v24 = 0LL;
  if ( v21 )
    SRCacheContext_Close();
LABEL_32:
  v22 = v25;
  v25 = 0LL;
  if ( v22 )
    SRCache_Free();
  return (unsigned int)v12;
}
