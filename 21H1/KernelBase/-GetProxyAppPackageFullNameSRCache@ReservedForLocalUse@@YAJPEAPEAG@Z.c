/*
 * XREFs of ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DDC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x1800F27AC (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800368CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x1800E6640 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800E668C (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800E6834 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ??4Package_NoThrow@Entity@Cache@StateRepository@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x1800F19B4 (--4Package_NoThrow@Entity@Cache@StateRepository@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ?GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z @ 0x1800F20E8 (-GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z.c)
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
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v27[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  __int64 *v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  char v32; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  __int128 v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v52; // [rsp+140h] [rbp+40h] BYREF
  __int64 v53; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  __int64 v55; // [rsp+158h] [rbp+58h] BYREF

  v32 = 1;
  *(_QWORD *)this = 0LL;
  v53 = 0LL;
  v30 = &v53;
  v31 = 0LL;
  v3 = SRCacheManager_Open(0LL, &v31);
  if ( v32 )
  {
    v4 = *v30;
    *v30 = v31;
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
  v55 = 0LL;
  v7 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v53,
         L"ProxyApp_cw5n1h2txyewy",
         &v55);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v6 = 182LL;
    goto LABEL_11;
  }
  *(_QWORD *)v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
         (struct StateRepository::Cache::Manager_NoThrow *)&v53,
         v55,
         (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)v27);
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
  v34 = 0LL;
  *(_OWORD *)lpString1 = 0LL;
  v40 = 0LL;
  *(_OWORD *)v42 = 0LL;
  v49 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v50 = 0;
  LOBYTE(v52) = 0;
  v10 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
          (__int64)v27,
          1LL,
          (__int64)lpString1,
          (bool *)&v52);
  v3 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v52 )
    {
      do
      {
        v54 = 0LL;
        ProxyAppPackageVersion = ReservedForLocalUse::GetProxyAppPackageVersion(
                                   lpString1[1],
                                   (const unsigned __int16 *)&v54,
                                   v11);
        v3 = ProxyAppPackageVersion;
        if ( ProxyAppPackageVersion < 0 )
        {
          v12 = (unsigned int)ProxyAppPackageVersion;
          v13 = 202LL;
          goto LABEL_33;
        }
        if ( v54 > v9 )
        {
          v9 = v54;
          StateRepository::Cache::Entity::Package_NoThrow::operator=((__int64)v42, (__int64)lpString1, v15, v16);
        }
        ++v28;
        v17 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
                (__int64)v27,
                1LL,
                (__int64)lpString1,
                (bool *)&v52);
        v3 = v17;
        if ( v17 < 0 )
        {
          v12 = (unsigned int)v17;
          v13 = 210LL;
          goto LABEL_33;
        }
      }
      while ( (_BYTE)v52 );
      if ( !v9 )
        goto LABEL_32;
      v18 = (char *)v42[1];
      v19 = -1LL;
      v52 = 0LL;
      do
        ++v19;
      while ( v42[1][v19] );
      v20 = v19 + 1;
      v21 = 2 * v20;
      if ( !is_mul_ok(v20, 2uLL) )
        v21 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v21, (void **)&v52);
      v22 = v52;
      *(_QWORD *)this = v52;
      v23 = StringCchCopyW((char *)v22, v20, v18);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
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
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v42);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)lpString1);
LABEL_35:
  v24 = *(_QWORD *)v27;
  *(_QWORD *)v27 = 0LL;
  if ( v24 )
    SRCacheContext_Close(v24);
LABEL_37:
  v25 = v53;
  v53 = 0LL;
  if ( v25 )
    SRCacheManager_Close(v25);
  return (unsigned int)v3;
}
