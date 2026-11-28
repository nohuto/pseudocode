/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18001C8B4
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001C4EC (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD68 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF2C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 Value,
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
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  char v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+238h] [rbp+138h]
  unsigned __int64 v27; // [rsp+240h] [rbp+140h]
  unsigned __int16 *v28; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v30; // [rsp+258h] [rbp+158h] BYREF
  char v31; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(&v24, 0, 0x208uLL);
  v27 = 256LL;
  v26 = 0LL;
  v7 = L"Package\\Data\\";
  v28 = (unsigned __int16 *)&v25;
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
LABEL_36:
      v22 = 635LL;
      goto LABEL_37;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(
          (StateRepository::Cache::Key_NoThrow *)&v24,
          v8 + v11 + 1,
          94);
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
    v19 = &v28[v26];
    if ( v8 )
    {
      v20 = v8;
      do
      {
        v21 = *v7;
        if ( *v7 == 94 )
        {
          *v19++ = 94;
          v21 = *v7;
        }
        *v19 = v21;
        ++v7;
        ++v19;
        --v20;
      }
      while ( v20 );
    }
    *v19 = 0;
LABEL_9:
    v26 += v8;
    v13 = 0;
  }
  else
  {
    v14 = StringCchCatW(v28, v27, L"Package\\Data\\");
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
    goto LABEL_36;
  if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_32;
  }
  v13 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, Buffer);
  if ( v13 < 0 )
  {
LABEL_32:
    v22 = 636LL;
    goto LABEL_37;
  }
  *(_QWORD *)Buffer = a3;
  v30 = 0LL;
  v15 = *(_QWORD *)a1;
  v31 = 1;
  v13 = SRCacheContext_Open(v15, v28, 0LL, &v30);
  if ( v31 )
  {
    v16 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v30;
    if ( v16 )
      SRCacheContext_Close();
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
    *a4 = *(_QWORD *)a3 != 0LL;
  }
  if ( v13 >= 0 )
  {
    v13 = 0;
    goto LABEL_20;
  }
  v22 = 637LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)(unsigned int)v13);
LABEL_20:
  v17 = v24;
  v24 = 0LL;
  if ( v17 )
    SRCache_Free();
  return (unsigned int)v13;
}
