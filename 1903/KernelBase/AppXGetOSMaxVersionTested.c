/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18001D720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18001C488 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAD0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(const unsigned __int16 *a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  char v10; // [rsp+40h] [rbp-19h]
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  __int64 v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  __int64 v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  __int128 v18; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v20; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+D0h] [rbp+77h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v21 = 0LL;
  v9 = 0LL;
  v10 = 1;
  v4 = SRCacheManager_Open(0LL, &v9);
  if ( v10 )
  {
    v5 = v21;
    v21 = v9;
    if ( v5 )
      SRCacheManager_Close();
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v4);
  else
    v4 = 0;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v12 = 0LL;
    v11 = 0LL;
    v18 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    LOBYTE(v20) = 0;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v21,
           a1,
           0LL,
           (__int64)&v11,
           (unsigned __int64)&v20);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F6,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
    }
    else if ( (_BYTE)v20 )
    {
      v4 = 0;
      *a2 = v16;
    }
    else
    {
      v4 = -2147024894;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
  }
  v7 = v21;
  v21 = 0LL;
  if ( v7 )
    SRCacheManager_Close();
  return (unsigned int)v4;
}
