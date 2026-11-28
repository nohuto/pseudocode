/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18001CB4C
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAC0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD68 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF2C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18001CF68 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  bool v6; // r8
  const unsigned __int16 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r14
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  bool v17; // di
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  unsigned __int16 v25; // ax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  char v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  char v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+248h] [rbp+148h]
  unsigned __int64 v37; // [rsp+250h] [rbp+150h]
  unsigned __int16 *v38; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  memset_0(&v34, 0, 0x208uLL);
  v36 = 0LL;
  v7 = L"Package\\Index\\PackageFullName\\";
  v38 = (unsigned __int16 *)&v35;
  v37 = 256LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"Package\\Index\\PackageFullName\\";
  do
  {
    if ( (unsigned __int64)++v8 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)0x80070057LL);
LABEL_43:
      v26 = (unsigned int)v13;
      v27 = 577LL;
      goto LABEL_44;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(
          (StateRepository::Cache::Key_NoThrow *)&v34,
          v8 + v11 + 1,
          v6);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v12);
  }
  else if ( v9 )
  {
    v23 = &v38[v36];
    if ( v8 )
    {
      v24 = v8;
      do
      {
        v25 = *v7;
        if ( *v7 == 94 )
        {
          *v23++ = 94;
          v25 = *v7;
        }
        *v23 = v25;
        ++v7;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    *v23 = 0;
LABEL_9:
    v36 += v8;
    v13 = 0;
  }
  else
  {
    v14 = StringCchCatW(v38, v37, L"Package\\Index\\PackageFullName\\");
    v13 = v14;
    if ( v14 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v14);
  }
  if ( v13 < 0 )
    goto LABEL_43;
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v34, a2);
  v13 = v15;
  if ( v15 < 0 )
  {
    v26 = (unsigned int)v15;
    v27 = 578LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v26);
    goto LABEL_25;
  }
  v16 = *(_QWORD *)a1;
  v31 = v30;
  *(_QWORD *)v30 = 0LL;
  v17 = 0;
  v32 = 0LL;
  v33 = 1;
  v13 = SRCacheContext_Open(v16, v38, 0LL, &v32);
  if ( v33 )
  {
    v18 = *(_QWORD *)v31;
    *(_QWORD *)v31 = v32;
    if ( v18 )
      ((void (*)(void))SRCacheContext_Close)();
  }
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    v13 = 0;
    v17 = *(_QWORD *)v30 != 0LL;
  }
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x287,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v13);
  else
    v13 = 0;
  if ( v13 < 0 )
  {
    v28 = (unsigned int)v13;
    v29 = 582LL;
  }
  else
  {
    if ( !v17
      || (v19 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)v30,
                  0,
                  a3),
          v13 = v19,
          v19 >= 0) )
    {
      v13 = 0;
      goto LABEL_23;
    }
    v28 = (unsigned int)v19;
    v29 = 585LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)v28);
LABEL_23:
  v20 = *(_QWORD *)v30;
  *(_QWORD *)v30 = 0LL;
  if ( v20 )
    SRCacheContext_Close(v20);
LABEL_25:
  v21 = v34;
  v34 = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  return (unsigned int)v13;
}
