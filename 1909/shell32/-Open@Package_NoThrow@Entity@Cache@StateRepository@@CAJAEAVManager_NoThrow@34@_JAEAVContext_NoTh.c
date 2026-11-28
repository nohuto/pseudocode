/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18049F040
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18049D76C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18049C53C (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18049D634 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x18049EF98 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  const unsigned __int16 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r14
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  bool v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  const void *v23; // rcx
  const void *v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+248h] [rbp+148h]
  unsigned __int64 v29; // [rsp+250h] [rbp+150h]
  unsigned __int16 *v30; // [rsp+258h] [rbp+158h]
  char v31[40]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  memset_0(&v26, 0, 0x208uLL);
  v29 = 256LL;
  v28 = 0LL;
  v7 = L"Package\\Data\\";
  v30 = (unsigned __int16 *)&v27;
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
        (void *)0x135,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)0x80070057LL);
LABEL_27:
      v20 = 635LL;
      goto LABEL_28;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(&v26, (const void *)(v11 + v8 + 1));
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v12);
    goto LABEL_18;
  }
  if ( v9 )
  {
    v15 = &v30[v28];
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
    v14 = StringCchCatW(v30, v29, (char *)L"Package\\Data\\");
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)(unsigned int)v14);
      goto LABEL_18;
    }
  }
  v28 += v8;
  v13 = 0;
LABEL_18:
  if ( v13 < 0 )
    goto LABEL_27;
  if ( (unsigned int)_o__ui64tow_s(a2, v31, 17LL, 16LL) )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_22;
  }
  v13 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, v31, v18);
  if ( v13 < 0 )
  {
LABEL_22:
    v20 = 636LL;
LABEL_28:
    v22 = (unsigned int)v13;
    goto LABEL_29;
  }
  v21 = StateRepository::Cache::Context_NoThrow::Open((__int64 *)a3, a1, (__int64)v30, v19, a4);
  v13 = v21;
  if ( v21 >= 0 )
  {
    v13 = 0;
    goto LABEL_30;
  }
  v22 = (unsigned int)v21;
  v20 = 637LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)v22);
LABEL_30:
  v23 = v26;
  v26 = 0LL;
  if ( v23 )
    SRCache_Free();
  return (unsigned int)v13;
}
