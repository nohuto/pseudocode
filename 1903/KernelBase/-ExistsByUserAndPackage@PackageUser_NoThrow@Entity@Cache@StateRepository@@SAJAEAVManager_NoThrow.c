/*
 * XREFs of ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007CC10
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1E4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD78 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE60 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF3C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x18007CE74 (-OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVC.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        bool *a4)
{
  const unsigned __int16 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  bool v14; // r8
  int v15; // eax
  bool v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // rdx
  unsigned __int16 *v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  int v26[2]; // [rsp+20h] [rbp-E0h] BYREF
  bool *v27; // [rsp+28h] [rbp-D8h]
  struct StateRepository::Cache::Manager_NoThrow *v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+248h] [rbp+148h]
  unsigned __int64 v32; // [rsp+250h] [rbp+150h]
  unsigned __int16 *v33; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v27 = a4;
  v28 = a1;
  *a4 = 0;
  if ( !a2 )
  {
    v21 = 104LL;
LABEL_29:
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packageuser.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v12;
  }
  if ( !a3 )
  {
    v21 = 105LL;
    goto LABEL_29;
  }
  memset_0(&v29, 0, 0x208uLL);
  v31 = 0LL;
  v6 = L"PackageUser\\Index\\UserAndPackage\\";
  v33 = (unsigned __int16 *)&v30;
  v32 = 256LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = L"PackageUser\\Index\\UserAndPackage\\";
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
LABEL_46:
      v25 = 108LL;
      goto LABEL_47;
    }
    v10 = v8 + 1;
    if ( *v9 != 94 )
      v10 = v8;
    ++v9;
    v8 = v10;
  }
  while ( *v9 );
  v11 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v29, v7 + v10 + 1);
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
    v22 = &v33[v31];
    if ( v7 )
    {
      v23 = v7;
      do
      {
        v24 = *v6;
        if ( *v6 == 94 )
        {
          *v22++ = 94;
          v24 = *v6;
        }
        *v22 = v24;
        ++v6;
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    *v22 = 0;
LABEL_11:
    v31 += v7;
    v12 = 0;
  }
  else
  {
    v13 = StringCchCatW(v33, v32, (char *)L"PackageUser\\Index\\UserAndPackage\\");
    v12 = v13;
    if ( v13 >= 0 )
      goto LABEL_11;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v13);
  }
  if ( v12 < 0 )
    goto LABEL_46;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v12 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_39;
  }
  v12 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v29, Buffer, v14);
  if ( v12 < 0 )
  {
LABEL_39:
    v25 = 109LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packageuser.hpp",
      (const char *)(unsigned int)v12);
    goto LABEL_24;
  }
  v15 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v29, v31 + 2);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)(unsigned int)v15);
  }
  else
  {
    v12 = 0;
    *(_DWORD *)&v33[v31++] = 94;
  }
  if ( v12 < 0 )
  {
    v25 = 110LL;
    goto LABEL_47;
  }
  if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
  {
    v12 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_43;
  }
  v12 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v29, Buffer, v16);
  if ( v12 < 0 )
  {
LABEL_43:
    v25 = 111LL;
    goto LABEL_47;
  }
  *(_QWORD *)v26 = 0LL;
  v17 = StateRepository::Cache::Entity::PackageUser_NoThrow::OpenIndex(
          v28,
          v33,
          (struct StateRepository::Cache::Context_NoThrow *)v26,
          v27);
  v12 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packageuser.hpp",
      (const char *)(unsigned int)v17);
  else
    v12 = 0;
  v18 = *(_QWORD *)v26;
  *(_QWORD *)v26 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
LABEL_24:
  v19 = v29;
  v29 = 0LL;
  if ( v19 )
    SRCache_Free(v19);
  return (unsigned int)v12;
}
