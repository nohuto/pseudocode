/*
 * XREFs of ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011457C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180114F4C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F7FC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180108EEC (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180108F38 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1801090E0 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ??4Package_NoThrow@Entity@Cache@StateRepository@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180114154 (--4Package_NoThrow@Entity@Cache@StateRepository@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ?GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z @ 0x180114888 (-GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetProxyAppPackageFullNameSRCache(
        ReservedForLocalUse *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  int ProxyAppPackageVersion; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  char *v18; // rdi
  __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int16 *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v33[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 *v36; // [rsp+38h] [rbp-C8h]
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  char v38; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  __int128 v46; // [rsp+90h] [rbp-70h]
  int v47; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v48[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int64 v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  __int128 v55; // [rsp+F0h] [rbp-10h]
  int v56; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v58; // [rsp+140h] [rbp+40h] BYREF
  __int64 v59; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v60; // [rsp+150h] [rbp+50h] BYREF
  __int64 v61; // [rsp+158h] [rbp+58h] BYREF

  v38 = 1;
  *(_QWORD *)this = 0LL;
  v59 = 0LL;
  v36 = &v59;
  v37 = 0LL;
  v3 = SRCacheManager_Open(0LL, &v37);
  if ( v38 )
  {
    v4 = *v36;
    *v36 = v37;
    if ( v4 )
      SRCacheManager_Close(v4);
  }
  if ( v3 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v3);
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 178LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v5);
    goto LABEL_37;
  }
  v61 = 0LL;
  v7 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v59,
         L"ProxyApp_cw5n1h2txyewy",
         &v61);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v6 = 182LL;
    goto LABEL_11;
  }
  *(_QWORD *)v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
         (struct StateRepository::Cache::Manager_NoThrow *)&v59,
         v61,
         (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)v33);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_35;
  }
  v40 = 0LL;
  *(_OWORD *)lpString1 = 0LL;
  v46 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v55 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v9 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v47 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v56 = 0;
  LOBYTE(v58) = 0;
  v10 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
          (__int64)v33,
          1LL,
          (__int64)lpString1,
          (bool *)&v58);
  v3 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v58 )
    {
      do
      {
        v60 = 0LL;
        ProxyAppPackageVersion = ReservedForLocalUse::GetProxyAppPackageVersion(
                                   lpString1[1],
                                   (const unsigned __int16 *)&v60,
                                   v11);
        v3 = ProxyAppPackageVersion;
        if ( ProxyAppPackageVersion < 0 )
        {
          v12 = (unsigned int)ProxyAppPackageVersion;
          v13 = 202LL;
          goto LABEL_33;
        }
        if ( v60 > v9 )
        {
          v9 = v60;
          StateRepository::Cache::Entity::Package_NoThrow::operator=((__int64)v48, (__int64)lpString1, v15, v16);
        }
        ++v34;
        v17 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                (__int64)v33,
                1LL,
                (__int64)lpString1,
                (bool *)&v58);
        v3 = v17;
        if ( v17 < 0 )
        {
          v12 = (unsigned int)v17;
          v13 = 210LL;
          goto LABEL_33;
        }
      }
      while ( (_BYTE)v58 );
      if ( !v9 )
        goto LABEL_32;
      v18 = (char *)v48[1];
      v19 = -1LL;
      v58 = 0LL;
      do
        ++v19;
      while ( v48[1][v19] );
      v20 = v19 + 1;
      v21 = 2 * v20;
      if ( !is_mul_ok(v20, 2uLL) )
        v21 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v21, (void **)&v58);
      v22 = v58;
      *(_QWORD *)this = v58;
      v23 = StringCchCopyW((char *)v22, v20, v18);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          218LL,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)v23);
        __debugbreak();
      }
      v3 = 0;
      goto LABEL_34;
    }
LABEL_32:
    v3 = -2147418113;
    v13 = 213LL;
    v12 = 2147549183LL;
  }
  else
  {
    v12 = (unsigned int)v10;
    v13 = 198LL;
  }
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
    (const char *)v12);
LABEL_34:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
    (StateRepository::Cache::Entity::Package_NoThrow *)v48,
    v24,
    v25,
    v26);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
    (StateRepository::Cache::Entity::Package_NoThrow *)lpString1,
    v27,
    v28,
    v29);
LABEL_35:
  v30 = *(_QWORD *)v33;
  *(_QWORD *)v33 = 0LL;
  if ( v30 )
    SRCacheContext_Close(v30);
LABEL_37:
  v31 = v59;
  v59 = 0LL;
  if ( v31 )
    SRCacheManager_Close(v31);
  return (unsigned int)v3;
}
