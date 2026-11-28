/*
 * XREFs of CheckIsMSIXPackage @ 0x180091830
 * Callers:
 *     <none>
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800368CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18003828C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18003828C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800E647C (--1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x1800E8328 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall CheckIsMSIXPackage(const unsigned __int16 *a1, int *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  char v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int128 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v8 = 1;
  v20 = 0LL;
  v7 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v7);
  if ( v8 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v20, v7);
  if ( v4 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v4);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v16 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v17 = 0;
    LOBYTE(v19) = 0;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v20,
           a1,
           8LL,
           (__int64)&v9,
           (bool *)&v19);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = 0;
      *a2 = (HIDWORD(v11) >> 11) & 1;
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
