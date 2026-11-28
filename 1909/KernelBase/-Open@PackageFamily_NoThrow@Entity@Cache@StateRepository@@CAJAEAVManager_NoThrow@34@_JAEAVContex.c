/*
 * XREFs of ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180090C48
 * Callers:
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180090B30 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD68 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF2C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800DEDA4 (--1-$out_param_t@V-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@.c)
 *     ??1Key_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEE08 (--1Key_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  unsigned int v6; // edi
  const unsigned __int16 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r15
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  bool v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+238h] [rbp+138h]
  unsigned __int64 v27; // [rsp+240h] [rbp+140h]
  unsigned __int16 *v28; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v30; // [rsp+258h] [rbp+158h] BYREF
  char v31; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(v24, 0, 0x208uLL);
  v6 = 0;
  v27 = 256LL;
  v26 = 0LL;
  v7 = L"PackageFamily\\Data\\";
  v28 = (unsigned __int16 *)&v25;
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"PackageFamily\\Data\\";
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
LABEL_30:
      v19 = 220LL;
      goto LABEL_31;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)v24, v8 + v11 + 1);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 310LL;
    goto LABEL_8;
  }
  if ( v9 )
  {
    v15 = &v28[v26];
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
    goto LABEL_18;
  }
  v12 = StringCchCatW(v28, v27, (char *)L"PackageFamily\\Data\\");
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_18:
    v26 += v8;
    v13 = 0;
    goto LABEL_19;
  }
  v14 = 313LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
    (const char *)(unsigned int)v12);
LABEL_19:
  if ( v13 < 0 )
    goto LABEL_30;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_23;
  }
  v13 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)v24, Buffer, v18);
  if ( v13 < 0 )
  {
LABEL_23:
    v19 = 221LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packagefamily.hpp",
      (const char *)(unsigned int)v13);
    v6 = v13;
    goto LABEL_32;
  }
  *(_QWORD *)Buffer = a3;
  v30 = 0LL;
  v20 = *(_QWORD *)a1;
  v31 = 1;
  v13 = SRCacheContext_Open(v20, v28, 0LL, &v30);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>(Buffer);
  if ( v13 >= 0 )
  {
    v13 = 0;
    *a4 = *(_QWORD *)a3 != 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
      (const char *)(unsigned int)v13);
  }
  if ( v13 < 0 )
  {
    v19 = 222LL;
    goto LABEL_31;
  }
LABEL_32:
  StateRepository::Cache::Key_NoThrow::~Key_NoThrow((StateRepository::Cache::Key_NoThrow *)v24);
  return v6;
}
