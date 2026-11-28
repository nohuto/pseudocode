/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180553050
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18055451C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x1803BC0B0 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180556050 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // esi
  _BYTE *v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rdx
  _WORD *v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // r8
  __int16 v14; // r9
  _WORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  _BYTE *v20; // r12
  _WORD *v21; // rcx
  signed __int64 v22; // rax
  __int64 v23; // rdx
  __int16 v24; // r8
  _WORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // eax
  int v33; // edi
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rdx
  _QWORD *v37; // rdx
  int v38; // eax
  _BYTE *v39; // r15
  _WORD *v40; // rcx
  __int64 v41; // rdi
  signed __int64 v42; // rax
  __int64 v43; // rdx
  __int16 v44; // r8
  _WORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rdx
  int v48; // eax
  _BYTE *v49; // r15
  _WORD *v50; // rcx
  __int64 v51; // rdi
  signed __int64 v52; // rax
  __int64 v53; // rdx
  __int16 v54; // r8
  _WORD *v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rdx
  int v58; // eax
  _BYTE *v59; // r15
  _WORD *v60; // rcx
  __int64 v61; // rdi
  signed __int64 v62; // rax
  __int64 v63; // rdx
  __int16 v64; // r8
  _WORD *v65; // rax
  __int64 v66; // rdx
  _QWORD *v67; // rdx
  int v68; // eax
  _BYTE *v69; // r15
  _WORD *v70; // rcx
  __int64 v71; // rdi
  signed __int64 v72; // rax
  __int64 v73; // rdx
  __int16 v74; // r8
  _WORD *v75; // rax
  __int64 v76; // rdx
  _QWORD *v77; // rdx
  _BYTE *v78; // [rsp+30h] [rbp-40h] BYREF
  __int64 v79; // [rsp+38h] [rbp-38h]
  __int64 v80; // [rsp+40h] [rbp-30h]
  _BYTE *v81; // [rsp+48h] [rbp-28h] BYREF
  __int64 v82; // [rsp+50h] [rbp-20h]
  __int64 v83; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    v81 = 0LL;
    v82 = 0LL;
    v83 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)&v78,
           0x28uLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v19 = 311LL;
    }
    else
    {
      v8 = v78;
      v9 = 41LL;
      v10 = 41LL;
      v11 = v78;
      v12 = (char *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}" - v78;
      do
      {
        v13 = v10 - 1;
        if ( v10 == 1 )
          break;
        v14 = *(_WORD *)((char *)v11 + v12);
        if ( !v14 )
          break;
        *v11 = v14;
        --v10;
        ++v11;
      }
      while ( v13 );
      v79 = 40LL;
      v15 = v11 - 1;
      if ( v10 )
        v15 = v11;
      *v15 = 0;
      v16 = *((_QWORD *)this + 26);
      if ( v16 == *((_QWORD *)this + 28) )
      {
        v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
               (__int64)this + 200,
               v16 + 1);
        if ( v7 < 0 )
        {
          v18 = (unsigned int)v7;
          v19 = 312LL;
          goto LABEL_32;
        }
      }
      ++*((_QWORD *)this + 26);
      v17 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
      if ( v17 )
      {
        v17[2] = v80;
        v17[1] = 40LL;
        v78 = 0LL;
        v80 = 0LL;
        v79 = 0LL;
        *v17 = v8;
      }
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (LPVOID *)&v81,
             0x28uLL);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v20 = v81;
        v21 = v81;
        v22 = (char *)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}" - v81;
        do
        {
          v23 = v9 - 1;
          if ( v9 == 1 )
            break;
          v24 = *(_WORD *)((char *)v21 + v22);
          if ( !v24 )
            break;
          *v21 = v24;
          --v9;
          ++v21;
        }
        while ( v23 );
        v82 = 40LL;
        v25 = v21 - 1;
        if ( v9 )
          v25 = v21;
        *v25 = 0;
        v26 = *((_QWORD *)this + 26);
        if ( v26 != *((_QWORD *)this + 28)
          || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                     (__int64)this + 200,
                     v26 + 1),
              v7 >= 0) )
        {
          ++*((_QWORD *)this + 26);
          v27 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
          if ( v27 )
          {
            v27[2] = v83;
            v27[1] = 40LL;
            v81 = 0LL;
            v83 = 0LL;
            v82 = 0LL;
            *v27 = v20;
          }
          *((_BYTE *)this + 233) = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
          goto LABEL_107;
        }
        v18 = (unsigned int)v7;
        v19 = 314LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v18);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
        return (unsigned int)v7;
      }
      v19 = 313LL;
    }
    v18 = (unsigned int)v6;
    goto LABEL_32;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    LOBYTE(v29) = 3;
    wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(v30, v29);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&v78,
              0x28uLL);
      v33 = v38;
      if ( v38 < 0 )
      {
        v34 = (unsigned int)v38;
        v35 = 330LL;
        goto LABEL_45;
      }
      v39 = v78;
      v40 = v78;
      v41 = 41LL;
      v42 = (char *)L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}" - v78;
      do
      {
        v43 = v41 - 1;
        if ( v41 == 1 )
          break;
        v44 = *(_WORD *)((char *)v40 + v42);
        if ( !v44 )
          break;
        *v40 = v44;
        --v41;
        ++v40;
      }
      while ( v43 );
      v79 = 40LL;
      v45 = v40 - 1;
      if ( v41 )
        v45 = v40;
      *v45 = 0;
      v46 = *((_QWORD *)this + 26);
      if ( v46 == *((_QWORD *)this + 28) )
      {
        v33 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v46 + 1);
        if ( v33 < 0 )
        {
          v35 = 331LL;
          goto LABEL_44;
        }
      }
      ++*((_QWORD *)this + 26);
      v47 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
      if ( v47 )
      {
        v47[2] = v80;
        v47[1] = 40LL;
        v78 = 0LL;
        v80 = 0LL;
        v79 = 0LL;
        *v47 = v39;
      }
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&v78,
              0x28uLL);
      v33 = v48;
      if ( v48 < 0 )
      {
        v34 = (unsigned int)v48;
        v35 = 337LL;
        goto LABEL_45;
      }
      v49 = v78;
      v50 = v78;
      v51 = 41LL;
      v52 = (char *)L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}" - v78;
      do
      {
        v53 = v51 - 1;
        if ( v51 == 1 )
          break;
        v54 = *(_WORD *)((char *)v50 + v52);
        if ( !v54 )
          break;
        *v50 = v54;
        --v51;
        ++v50;
      }
      while ( v53 );
      v79 = 40LL;
      v55 = v50 - 1;
      if ( v51 )
        v55 = v50;
      *v55 = 0;
      v56 = *((_QWORD *)this + 26);
      if ( v56 == *((_QWORD *)this + 28) )
      {
        v33 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v56 + 1);
        if ( v33 < 0 )
        {
          v35 = 338LL;
          goto LABEL_44;
        }
      }
      ++*((_QWORD *)this + 26);
      v57 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
      if ( v57 )
      {
        v57[2] = v80;
        v57[1] = 40LL;
        v78 = 0LL;
        v80 = 0LL;
        v79 = 0LL;
        *v57 = v49;
      }
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
        {
          v31 = 358LL;
          goto LABEL_110;
        }
        v78 = 0LL;
        v79 = 0LL;
        v80 = 0LL;
        v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v78,
                0x28uLL);
        v33 = v68;
        if ( v68 < 0 )
        {
          v34 = (unsigned int)v68;
          v35 = 351LL;
          goto LABEL_45;
        }
        v69 = v78;
        v70 = v78;
        v71 = 41LL;
        v72 = (char *)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}" - v78;
        do
        {
          v73 = v71 - 1;
          if ( v71 == 1 )
            break;
          v74 = *(_WORD *)((char *)v70 + v72);
          if ( !v74 )
            break;
          *v70 = v74;
          --v71;
          ++v70;
        }
        while ( v73 );
        v79 = 40LL;
        v75 = v70 - 1;
        if ( v71 )
          v75 = v70;
        *v75 = 0;
        v76 = *((_QWORD *)this + 26);
        if ( v76 != *((_QWORD *)this + 28)
          || (v33 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                      (__int64)this + 200,
                      v76 + 1),
              v33 >= 0) )
        {
          ++*((_QWORD *)this + 26);
          v77 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
          if ( v77 )
          {
            v77[2] = v80;
            v77[1] = 40LL;
            v78 = 0LL;
            v80 = 0LL;
            v79 = 0LL;
            *v77 = v69;
          }
          *((_WORD *)this + 116) = 257;
          goto LABEL_107;
        }
        v35 = 352LL;
        goto LABEL_44;
      }
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&v78,
              0x28uLL);
      v33 = v58;
      if ( v58 < 0 )
      {
        v34 = (unsigned int)v58;
        v35 = 344LL;
        goto LABEL_45;
      }
      v59 = v78;
      v60 = v78;
      v61 = 41LL;
      v62 = (char *)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}" - v78;
      do
      {
        v63 = v61 - 1;
        if ( v61 == 1 )
          break;
        v64 = *(_WORD *)((char *)v60 + v62);
        if ( !v64 )
          break;
        *v60 = v64;
        --v61;
        ++v60;
      }
      while ( v63 );
      v79 = 40LL;
      v65 = v60 - 1;
      if ( v61 )
        v65 = v60;
      *v65 = 0;
      v66 = *((_QWORD *)this + 26);
      if ( v66 == *((_QWORD *)this + 28) )
      {
        v33 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (__int64)this + 200,
                v66 + 1);
        if ( v33 < 0 )
        {
          v35 = 345LL;
          goto LABEL_44;
        }
      }
      ++*((_QWORD *)this + 26);
      v67 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
      if ( v67 )
      {
        v67[2] = v80;
        v67[1] = 40LL;
        v78 = 0LL;
        v80 = 0LL;
        v79 = 0LL;
        *v67 = v59;
      }
    }
    *((_BYTE *)this + 233) = 1;
LABEL_107:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
    return 0LL;
  }
  if ( a3 )
  {
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v78,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v33 = v32;
    if ( v32 < 0 )
    {
      v34 = (unsigned int)v32;
      v35 = 322LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v34);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
      return (unsigned int)v33;
    }
    v36 = *((_QWORD *)this + 26);
    if ( v36 != *((_QWORD *)this + 28)
      || (v33 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                  (__int64)this + 200,
                  v36 + 1),
          v33 >= 0) )
    {
      ++*((_QWORD *)this + 26);
      v37 = (_QWORD *)(*((_QWORD *)this + 25) + 8 * (3LL * *((_QWORD *)this + 26) - 3));
      if ( v37 )
      {
        v37[1] = v79;
        v37[2] = v80;
        *v37 = v78;
        v78 = 0LL;
        v80 = 0LL;
        v79 = 0LL;
      }
      goto LABEL_107;
    }
    v35 = 323LL;
LABEL_44:
    v34 = (unsigned int)v33;
    goto LABEL_45;
  }
  v31 = 320LL;
LABEL_110:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
