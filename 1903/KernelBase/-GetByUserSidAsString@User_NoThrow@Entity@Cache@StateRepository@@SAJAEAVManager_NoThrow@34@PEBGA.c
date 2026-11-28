/*
 * XREFs of ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007AD9C
 * Callers:
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007ACD0 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD78 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE60 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF3C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18001CF78 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  const unsigned __int16 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  unsigned __int16 *v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  bool v17; // di
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  char v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  char v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+248h] [rbp+148h]
  unsigned __int64 v36; // [rsp+250h] [rbp+150h]
  unsigned __int16 *v37; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  memset_0(&v33, 0, 0x208uLL);
  v35 = 0LL;
  v6 = L"User\\Index\\UserSid\\";
  v37 = (unsigned __int16 *)&v34;
  v36 = 256LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = L"User\\Index\\UserSid\\";
  do
  {
    if ( (unsigned __int64)++v7 >= 0x7FFFFFFF )
    {
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        (const char *)0x80070057LL);
LABEL_43:
      v25 = (unsigned int)v12;
      v26 = 167LL;
      goto LABEL_44;
    }
    v10 = v8 + 1;
    if ( *v9 != 94 )
      v10 = v8;
    ++v9;
    v8 = v10;
  }
  while ( *v9 );
  v11 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v33, v7 + v10 + 1);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v11);
  }
  else if ( v8 )
  {
    v14 = &v37[v35];
    if ( v7 )
    {
      v23 = v7;
      do
      {
        v24 = *v6;
        if ( *v6 == 94 )
        {
          *v14++ = 94;
          v24 = *v6;
        }
        *v14 = v24;
        ++v6;
        ++v14;
        --v23;
      }
      while ( v23 );
    }
    *v14 = 0;
LABEL_9:
    v35 += v7;
    v12 = 0;
  }
  else
  {
    v13 = StringCchCatW(v37, v36, (char *)L"User\\Index\\UserSid\\");
    v12 = v13;
    if ( v13 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v13);
  }
  if ( v12 < 0 )
    goto LABEL_43;
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v33, a2, (bool)v14);
  v12 = v15;
  if ( v15 < 0 )
  {
    v25 = (unsigned int)v15;
    v26 = 168LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-user.hpp",
      (const char *)v25);
    goto LABEL_25;
  }
  v16 = *(_QWORD *)a1;
  v30 = v29;
  *(_QWORD *)v29 = 0LL;
  v17 = 0;
  v31 = 0LL;
  v32 = 1;
  v12 = SRCacheContext_Open(v16, v37, 0LL, &v31);
  if ( v32 )
  {
    v18 = *(_QWORD *)v30;
    *(_QWORD *)v30 = v31;
    if ( v18 )
      SRCacheContext_Close(v18);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    v12 = 0;
    v17 = *(_QWORD *)v29 != 0LL;
  }
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-user.hpp",
      (const char *)(unsigned int)v12);
  else
    v12 = 0;
  if ( v12 < 0 )
  {
    v27 = (unsigned int)v12;
    v28 = 172LL;
  }
  else
  {
    if ( !v17
      || (v19 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)v29,
                  0LL,
                  a3),
          v12 = v19,
          v19 >= 0) )
    {
      v12 = 0;
      goto LABEL_23;
    }
    v27 = (unsigned int)v19;
    v28 = 175LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-user.hpp",
    (const char *)v27);
LABEL_23:
  v20 = *(_QWORD *)v29;
  *(_QWORD *)v29 = 0LL;
  if ( v20 )
    SRCacheContext_Close(v20);
LABEL_25:
  v21 = v33;
  v33 = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  return (unsigned int)v12;
}
