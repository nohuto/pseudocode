/*
 * XREFs of CheckIsMSIXPackage @ 0x1800909A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18001C478 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAC0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEE34 (--1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x1800DEE60 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall CheckIsMSIXPackage(const unsigned __int16 *a1, int *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  char v8; // [rsp+40h] [rbp-19h]
  __int128 v9; // [rsp+50h] [rbp-9h] BYREF
  __int64 v10; // [rsp+60h] [rbp+7h]
  int v11; // [rsp+68h] [rbp+Fh]
  unsigned int v12; // [rsp+6Ch] [rbp+13h]
  int v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  __int64 v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  __int128 v17; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v19; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+7Fh] BYREF

  v20 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v4 = SRCacheManager_Open(0LL, &v7);
  if ( v8 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v20, v7);
  if ( v4 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v4);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = 0LL;
    v17 = 0LL;
    LOBYTE(v19) = 0;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v20,
           a1,
           8LL,
           (__int64)&v9,
           (unsigned __int64)&v19);
    v4 = v5;
    if ( v5 >= 0 )
    {
      *a2 = (v12 >> 11) & 1;
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagemsix.cpp",
        (const char *)(unsigned int)v5);
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagemsix.cpp",
      (const char *)(unsigned int)v4);
  }
  StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow((StateRepository::Cache::Manager_NoThrow *)&v20);
  return (unsigned int)v4;
}
