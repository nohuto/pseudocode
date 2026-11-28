/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18000D510
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DD34 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F7FC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-49h]
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  char v10; // [rsp+40h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int128 v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v21 = 0LL;
  v9 = 0LL;
  v10 = 1;
  v3 = SRCacheManager_Open(0LL, &v9);
  if ( v10 )
  {
    v4 = v21;
    v21 = v9;
    if ( v4 )
      ((void (*)(void))SRCacheManager_Close)();
  }
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v3,
      v8);
  else
    v3 = 0;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1ED,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v12 = 0LL;
    v11 = 0LL;
    v18 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v19 = 0;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v21, a1, 0LL, &v11);
    v3 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F4,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v5);
    else
      v3 = -2147024894;
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
  }
  v6 = v21;
  v21 = 0LL;
  if ( v6 )
    SRCacheManager_Close(v6);
  return (unsigned int)v3;
}
