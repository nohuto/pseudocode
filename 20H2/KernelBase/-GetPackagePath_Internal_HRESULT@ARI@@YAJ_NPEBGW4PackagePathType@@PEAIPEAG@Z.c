/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DEF4
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x18000D870 (GetStagedPackagePathByFullName.c)
 *     GetPackagePathByFullName2 @ 0x18000DB60 (GetPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName2 @ 0x18000DDD0 (GetStagedPackagePathByFullName2.c)
 *     GetPackagePathByFullName @ 0x180087460 (GetPackagePathByFullName.c)
 *     GetPackagePath @ 0x18010E100 (GetPackagePath.c)
 * Callees:
 *     ?GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLocation_NoThrow@Entity@34@@Z @ 0x18000342C (-GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLo.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18000DE28 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x18000E3F4 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000ECB8 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18000F39C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18000F39C.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F7FC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800127E0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180082544 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180108C00 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(
        char a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  struct StateRepository::Cache::Manager_NoThrow *v16; // rdx
  PVOID v17; // rbx
  int v18; // esi
  int v19; // esi
  int v20; // eax
  int EffectiveLocationByUserAndPackage; // eax
  const unsigned __int16 *v22; // r8
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r9
  int v35; // esi
  int v36; // esi
  int ExternalLocation; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r9
  int v42; // eax
  int v43; // eax
  int v44; // eax
  bool *v45; // [rsp+20h] [rbp-E0h]
  char *v46; // [rsp+28h] [rbp-D8h]
  bool v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v49; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v53; // [rsp+78h] [rbp-88h]
  __int64 *v54; // [rsp+88h] [rbp-78h]
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  char v56; // [rsp+98h] [rbp-68h]
  char *v57[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  int v60; // [rsp+C0h] [rbp-40h]
  int v61; // [rsp+C4h] [rbp-3Ch]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  __int64 v63; // [rsp+D0h] [rbp-30h]
  const unsigned __int16 *v64; // [rsp+D8h] [rbp-28h]
  __int128 v65; // [rsp+E0h] [rbp-20h]
  int v66; // [rsp+F0h] [rbp-10h]
  _BYTE v67[240]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v54 = &v48;
  v56 = 1;
  v48 = 0LL;
  v55 = 0LL;
  v9 = SRCacheManager_Open(0LL, &v55);
  if ( v56 )
  {
    v10 = *v54;
    *v54 = v55;
    if ( v10 )
      SRCacheManager_Close(v10);
  }
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v9,
      (int)v45);
  else
    v9 = 0;
  if ( v9 < 0 )
  {
    v31 = 71LL;
  }
  else
  {
    v50 = 0LL;
    v11 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
            (struct StateRepository::Cache::Manager_NoThrow *)&v48,
            a2,
            &v50);
    v9 = v11;
    if ( v11 < 0 )
    {
      v32 = (unsigned int)v11;
      v31 = 73LL;
      goto LABEL_45;
    }
    v12 = v50;
    if ( v50 )
    {
      v13 = 0LL;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          v13 = 768LL;
        }
        else if ( a3 != 2 && a3 != 3 && (unsigned int)(a3 - 4) >= 2 )
        {
          v31 = 101LL;
LABEL_77:
          v9 = -2147024809;
          goto LABEL_44;
        }
      }
      else
      {
        v13 = 256LL;
      }
      v58 = 0LL;
      *(_OWORD *)v57 = 0LL;
      v14 = v13 | 0x20;
      v59 = 0LL;
      v60 = 0;
      v15 = 0;
      v62 = 0LL;
      if ( !a1 )
        v14 = v13;
      v61 = 0;
      v63 = 0LL;
      v64 = 0LL;
      v65 = 0LL;
      v66 = 0;
      if ( v14 )
      {
        v47 = 0;
        v45 = &v47;
        v30 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v48, v50, v14, v57);
        v9 = v30;
        if ( v30 < 0 )
        {
          v40 = 111LL;
LABEL_84:
          v41 = (unsigned int)v30;
          goto LABEL_85;
        }
        if ( !v47 )
        {
          v9 = -2147023728;
          v40 = 112LL;
          v41 = 2147943568LL;
LABEL_85:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)v41,
            (int)v45);
          goto LABEL_34;
        }
        v12 = v50;
        v15 = v61;
      }
      v16 = 0LL;
      v49 = 0LL;
      if ( !a1 || v15 == 2 )
      {
LABEL_16:
        v17 = 0LL;
        P = 0LL;
        *(_OWORD *)v52 = 0LL;
        v53 = 0LL;
        if ( !a3 )
        {
          v22 = v64;
          goto LABEL_24;
        }
        v18 = a3 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            if ( v16 )
            {
LABEL_22:
              EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
                                                    &v48,
                                                    v16,
                                                    v12,
                                                    &P);
              v9 = EffectiveLocationByUserAndPackage;
              if ( EffectiveLocationByUserAndPackage < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x98,
                  (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                  (const char *)(unsigned int)EffectiveLocationByUserAndPackage,
                  (int)v45);
                v17 = P;
                goto LABEL_30;
              }
              v17 = P;
              v22 = (const unsigned __int16 *)P;
              goto LABEL_24;
            }
            v20 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                    (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                    0LL,
                    (__int64 *)&v49);
            v9 = v20;
            if ( v20 >= 0 )
            {
              v12 = v50;
              v16 = v49;
              goto LABEL_22;
            }
            v34 = (unsigned int)v20;
            v33 = 150LL;
LABEL_57:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
              (const char *)v34,
              (int)v45);
LABEL_30:
            v27 = *((_QWORD *)&v53 + 1);
            *((_QWORD *)&v53 + 1) = 0LL;
            if ( v27 )
              SRCache_Free();
            if ( v17 )
              Common::GlobalHeap::Free(v17);
            goto LABEL_34;
          }
          v35 = v19 - 1;
          if ( v35 )
          {
            v36 = v35 - 1;
            if ( v36 )
            {
              if ( v36 != 1 )
              {
LABEL_69:
                v9 = -2147023728;
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xCA,
                  (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                  (const char *)0x80070490LL,
                  (int)"Package %ls not found",
                  (const char *)a2);
                goto LABEL_30;
              }
              if ( !v16 )
              {
                v39 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                        (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                        0LL,
                        (__int64 *)&v49);
                v9 = v39;
                if ( v39 < 0 )
                {
                  v34 = (unsigned int)v39;
                  v33 = 179LL;
                  goto LABEL_57;
                }
                v16 = v49;
                if ( !v49 )
                  goto LABEL_67;
                v12 = v50;
              }
              ExternalLocation = ARI::GetExternalLocation((ARI *)&v48, v16, v12, (int)v52);
              v9 = ExternalLocation;
              if ( ExternalLocation < 0 )
              {
                v34 = (unsigned int)ExternalLocation;
                v33 = 185LL;
                goto LABEL_57;
              }
              v22 = (const unsigned __int16 *)*((_QWORD *)&v53 + 1);
              if ( !*((_QWORD *)&v53 + 1) )
              {
LABEL_67:
                v38 = ARI::GetExternalLocation((ARI *)&v48, 0LL, v50, (int)v52);
                v9 = v38;
                if ( v38 < 0 )
                {
                  v34 = (unsigned int)v38;
                  v33 = 192LL;
                  goto LABEL_57;
                }
                goto LABEL_68;
              }
LABEL_25:
              v23 = -1LL;
              do
                ++v23;
              while ( v22[v23] );
              v24 = *a4;
              v25 = v23 + 1;
              *a4 = v25;
              if ( v24 < v25 )
              {
                v9 = -2147024774;
              }
              else
              {
                v26 = RtlStringCchCopyW(a5, v24, v22);
                if ( v26 < 0 )
                  v9 = wil::details::in1diag3::Return_NtStatus(
                         retaddr,
                         (void *)0xD7,
                         (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                         (const char *)(unsigned int)v26,
                         (int)v45);
                else
                  v9 = 0;
              }
              goto LABEL_30;
            }
            if ( !v16 )
            {
              v42 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                      (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                      0LL,
                      (__int64 *)&v49);
              v9 = v42;
              if ( v42 < 0 )
              {
                v34 = (unsigned int)v42;
                v33 = 167LL;
                goto LABEL_57;
              }
              v16 = v49;
              if ( !v49 )
              {
                v9 = -2147023728;
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xA8,
                  (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                  (const char *)0x80070490LL,
                  (int)"Unknown user",
                  v46);
                goto LABEL_30;
              }
              v12 = v50;
            }
            v43 = ARI::GetExternalLocation((ARI *)&v48, v16, v12, (int)v52);
            v9 = v43;
            if ( v43 < 0 )
            {
              v34 = (unsigned int)v43;
              v33 = 170LL;
              goto LABEL_57;
            }
          }
          else
          {
            v44 = ARI::GetExternalLocation((ARI *)&v48, 0LL, v12, (int)v52);
            v9 = v44;
            if ( v44 < 0 )
            {
              v34 = (unsigned int)v44;
              v33 = 159LL;
              goto LABEL_57;
            }
          }
LABEL_68:
          v22 = (const unsigned __int16 *)*((_QWORD *)&v53 + 1);
LABEL_24:
          if ( v22 )
            goto LABEL_25;
          goto LABEL_69;
        }
        v22 = (const unsigned __int16 *)v65;
        if ( !(_QWORD)v65 )
        {
          v9 = -2147009189;
          v33 = 144LL;
          v34 = 2147958107LL;
          goto LABEL_57;
        }
        goto LABEL_25;
      }
      v30 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v48,
              0LL,
              (__int64 *)&v49);
      v9 = v30;
      if ( v30 < 0 )
      {
        v40 = 125LL;
      }
      else
      {
        if ( !v49 )
        {
          v9 = -2147023728;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x7E,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (int)"Unknown user",
            v46);
          goto LABEL_34;
        }
        v47 = 0;
        v30 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                (__int64)v49,
                (__int64)v57[0],
                &v47);
        v9 = v30;
        if ( v30 >= 0 )
        {
          if ( v47 )
          {
            v12 = v50;
            v16 = v49;
            goto LABEL_16;
          }
          v9 = -2147023728;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x81,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (int)"Package %I64X not registered to user %I64X",
            v57[0],
            v49);
LABEL_34:
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v57);
          goto LABEL_35;
        }
        v40 = 128LL;
      }
      goto LABEL_84;
    }
    if ( !a2
      || (memset_0(v67, 0, sizeof(v67)),
          LODWORD(P) = 240,
          (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(a2) == 87) )
    {
      v31 = 77LL;
      goto LABEL_77;
    }
    v9 = -2147023728;
    v31 = 78LL;
  }
LABEL_44:
  v32 = (unsigned int)v9;
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
    (const char *)v32,
    (int)v45);
LABEL_35:
  v28 = v48;
  v48 = 0LL;
  if ( v28 )
    SRCacheManager_Close(v28);
  return (unsigned int)v9;
}
