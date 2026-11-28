/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1E4
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x18001C190 (GetStagedPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x18001CFB0 (GetStagedPackagePathByFullName2.c)
 *     GetPackagePathByFullName2 @ 0x18007F0A0 (GetPackagePathByFullName2.c)
 *     GetPackagePathByFullName @ 0x180081100 (GetPackagePathByFullName.c)
 *     GetPackagePath @ 0x1800E20C0 (GetPackagePath.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18001C488 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001CAD0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007ACD0 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007CC10 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(__int64 a1, const WCHAR *a2, int a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v10; // ecx
  bool v11[8]; // [rsp+30h] [rbp-D0h]
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 *v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+58h] [rbp-A8h]
  __int64 v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v24[2]; // [rsp+A0h] [rbp-60h]
  _BYTE v25[240]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v14 = &v12;
  v16 = 1;
  v12 = 0LL;
  v15 = 0LL;
  v5 = SRCacheManager_Open(0LL, &v15);
  if ( v16 )
  {
    v6 = *v14;
    *v14 = v15;
    if ( v6 )
      SRCacheManager_Close();
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v5);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepath.hpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v18 = 0LL;
    *(_OWORD *)v17 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    *(_OWORD *)v24 = 0LL;
    v11[0] = 0;
    v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v12, a2, a3 != 0 ? 400LL : 144LL, v17);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepath.hpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      if ( a2 )
      {
        memset_0(v25, 0, sizeof(v25));
        LODWORD(v13) = 240;
        v10 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(a2);
      }
      else
      {
        v10 = 87;
      }
      v5 = -2147024809;
      if ( v10 != 87 )
        v5 = -2147023728;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v17);
  }
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
    SRCacheManager_Close();
  return (unsigned int)v5;
}
