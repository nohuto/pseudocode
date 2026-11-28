/*
 * XREFs of PublisherFromPackageFullName @ 0x180090F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18001C478 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAC0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180090AE4 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180090B30 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEE34 (--1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x1800DEE60 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall PublisherFromPackageFullName(const unsigned __int16 *a1, unsigned int *a2, char *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // edi
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+50h] [rbp-B0h]
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  __int128 v27; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v28[72]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp+8h]
  unsigned __int16 *v30; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v18 = 1;
  v16 = &v15;
  v15 = 0LL;
  v17 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v17);
  if ( v18 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v16, v17);
  if ( v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v6);
  if ( v6 >= 0 )
  {
    v20 = 0LL;
    v19 = 0LL;
    v26 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    LOBYTE(v14) = 0;
    v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v15,
           a1,
           2LL,
           (__int64)&v19,
           (unsigned __int64)&v14);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v7);
LABEL_26:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v19);
      goto LABEL_27;
    }
    if ( !(_BYTE)v14 )
    {
      v6 = -2147023728;
      goto LABEL_26;
    }
    v27 = 0LL;
    memset_0(v28, 0, 0x44uLL);
    v29 = 0LL;
    v30 = 0LL;
    LOBYTE(v14) = 0;
    v9 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
           (struct StateRepository::Cache::Manager_NoThrow *)&v15,
           v20,
           v8,
           (__int64 *)&v27,
           (bool *)&v14);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 38LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_25;
    }
    if ( !(_BYTE)v14 )
    {
      v6 = -2147023728;
LABEL_25:
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v27);
      goto LABEL_26;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( v30[v11] );
    v12 = v11 + 1;
    if ( *a2 >= v12 )
    {
      v9 = StringCchCopyW(a3, *a2, (char *)v30);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 56LL;
        goto LABEL_22;
      }
      v6 = 0;
    }
    else
    {
      v6 = -2147024774;
    }
    *a2 = v12;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow((StateRepository::Cache::Manager_NoThrow *)&v15);
  return (unsigned int)v6;
}
