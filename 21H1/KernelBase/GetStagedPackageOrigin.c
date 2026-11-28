/*
 * XREFs of GetStagedPackageOrigin @ 0x180038480
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005D174 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x18005D5FC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800368CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18003828C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18003828C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  LONG v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-49h]
  int v10; // [rsp+20h] [rbp-49h]
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  char v12; // [rsp+40h] [rbp-29h]
  __int128 v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int128 v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v23; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+77h] BYREF

  if ( !packageFullName || !origin )
    return 87;
  v24 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v5 = v24;
    v24 = v11;
    if ( v5 )
      SRCacheManager_Close();
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v4,
      v9);
  else
    v4 = 0;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
  else
  {
    v14 = 0LL;
    v13 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v21 = 0;
    LOBYTE(v23) = 0;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v24,
           packageFullName,
           32LL,
           (__int64)&v13,
           (bool *)&v23);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F4,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
        (const char *)(unsigned int)v6,
        v10);
    }
    else if ( (_BYTE)v23 )
    {
      v4 = 0;
      *origin = SHIDWORD(v16);
    }
    else
    {
      v4 = 4400;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
  }
  v7 = v24;
  v24 = 0LL;
  if ( v7 )
    SRCacheManager_Close();
  return v4;
}
