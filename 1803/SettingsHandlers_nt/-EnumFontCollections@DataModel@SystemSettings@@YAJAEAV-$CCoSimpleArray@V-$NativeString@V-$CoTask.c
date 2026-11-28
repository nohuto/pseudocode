/*
 * XREFs of ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x180134F08
 * Callers:
 *     ?_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18014F980 (-_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18014FF70 (-_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E21EC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1800F9C40 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18014F678 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::EnumFontCollections(_QWORD *a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  int v5; // eax
  int v6; // esi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // r13d
  __int64 UserDefaultLocaleName; // rbx
  _WORD *v11; // rdi
  char v12; // si
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  size_t v17; // rax
  void *v18; // rbx
  int v19; // eax
  unsigned int v20; // r13d
  wchar_t **v21; // rcx
  LPCWCH v22; // r14
  int v23; // r9d
  const WCHAR *v24; // r8
  __int64 v25; // rax
  const WCHAR *v26; // rcx
  size_t v27; // rax
  void *v28; // rsi
  __int64 v29; // rdx
  LPCWCH *v30; // rdx
  LPCWCH v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdx
  char v39; // [rsp+38h] [rbp-D0h]
  char v40; // [rsp+39h] [rbp-CFh] BYREF
  int v41; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v42; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+48h] [rbp-C0h] BYREF
  int v44; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v45; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v46; // [rsp+68h] [rbp-A0h]
  __int64 v47; // [rsp+70h] [rbp-98h]
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+80h] [rbp-88h] BYREF
  __int64 v50; // [rsp+88h] [rbp-80h] BYREF
  LPCWCH lpString1; // [rsp+90h] [rbp-78h] BYREF
  int cchCount1[2]; // [rsp+98h] [rbp-70h]
  const WCHAR *v53; // [rsp+A0h] [rbp-68h]
  unsigned int v54; // [rsp+A8h] [rbp-60h]
  wchar_t **v55; // [rsp+B0h] [rbp-58h]
  __int64 v56; // [rsp+B8h] [rbp-50h]
  void *v57; // [rsp+C0h] [rbp-48h]
  __int64 v58; // [rsp+C8h] [rbp-40h]
  _WORD *v59; // [rsp+D0h] [rbp-38h]
  __int128 v60; // [rsp+D8h] [rbp-30h]
  _QWORD *v61; // [rsp+E8h] [rbp-20h]
  char v62; // [rsp+F0h] [rbp-18h]
  WCHAR LocaleName[88]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v58 = -2LL;
  v4 = 0;
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  v5 = DWriteCreateFactory(0LL, &GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48, &v50);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v49 = 0LL;
    v7 = v50;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, &v49, 0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9989LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v8);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_78;
    }
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
    v54 = v9;
    UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
    v40 = 0;
    *(_QWORD *)&v45 = &v40;
    *((_QWORD *)&v45 + 1) = a1;
    v46 = a2;
    v60 = v45;
    v61 = a2;
    v62 = 1;
    v11 = operator new[](6uLL, (const struct std::nothrow_t *)&std::nothrow);
    v59 = v11;
    if ( !v11 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        10010LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_75;
    }
    *(_DWORD *)v11 = 0;
    v11[2] = 0;
    v12 = 1;
    LODWORD(v47) = 0;
    v56 = UserDefaultLocaleName;
    if ( !v9 )
    {
LABEL_74:
      v40 = 1;
      v6 = 0;
LABEL_75:
      operator delete[](v11);
      if ( !v40 )
      {
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)a1);
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)a2);
      }
      goto LABEL_77;
    }
LABEL_8:
    if ( !v12 )
      goto LABEL_74;
    v48 = 0LL;
    v13 = v49;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, v4, &v48);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        10022LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_73;
    }
    v43 = 0LL;
    v15 = v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v43);
    v6 = v16;
    if ( v16 < 0 )
    {
      v37 = 10026LL;
      goto LABEL_70;
    }
    LODWORD(v42) = 0;
    v44 = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, int *))(*(_QWORD *)v43 + 32LL))(
            v43,
            L"en-us",
            &v42,
            &v44);
    v6 = v16;
    if ( v16 < 0 )
    {
      v37 = 10032LL;
      goto LABEL_70;
    }
    LODWORD(v42) = v44 != 0 ? v42 : 0;
    v41 = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v43 + 56LL))(v43, (unsigned int)v42, &v41);
    v6 = v16;
    if ( v16 < 0 )
    {
      v37 = 10041LL;
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_71;
    }
    v17 = 2LL * (unsigned int)(v41 + 1);
    if ( !is_mul_ok((unsigned int)(v41 + 1), 2uLL) )
      v17 = -1LL;
    v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
    v57 = v18;
    if ( !v18 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        10044LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_66;
    }
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v53 = 0LL;
    v45 = 0uLL;
    v46 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v43 + 64LL))(
            v43,
            (unsigned int)v42,
            v18,
            (unsigned int)(v41 + 1));
    v6 = v19;
    if ( v19 < 0 )
    {
      v35 = 10049LL;
LABEL_63:
      v36 = (unsigned int)v19;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_66:
      operator delete[](v18);
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_75;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&lpString1,
      (char *)v18,
      0xFFFFFFFFFFFFFFFFuLL);
    v39 = 0;
    v20 = 0;
    v21 = off_1802BC578;
    v55 = off_1802BC578;
    v22 = lpString1;
    while ( 1 )
    {
      if ( !*((_BYTE *)v11 + v20) )
      {
        v23 = -(*v21 != 0LL);
        v24 = &PreviousValue;
        if ( *v21 )
          v24 = (const WCHAR *)*v21;
        LODWORD(v25) = cchCount1[0];
        if ( *(_QWORD *)cchCount1 == -1LL )
        {
          if ( v22 )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( v22[v25] );
          }
          else
          {
            LODWORD(v25) = 0;
          }
        }
        v26 = &PreviousValue;
        if ( v22 )
          v26 = v22;
        if ( CompareStringOrdinal(v26, v25, v24, v23, 1) != 2 )
        {
          v12 = 1;
          v39 = 1;
          v21 = v55;
          goto LABEL_52;
        }
        *((_BYTE *)v11 + v20) = 1;
        if ( !v56 )
          goto LABEL_41;
        v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64 *, int *))(*(_QWORD *)v43 + 32LL))(
               v43,
               LocaleName,
               &v42,
               &v44);
        if ( v6 < 0 )
        {
          v36 = (unsigned int)v6;
          v35 = 10065LL;
          goto LABEL_64;
        }
        if ( v44 )
        {
          v41 = 0;
          v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v43 + 56LL))(
                  v43,
                  (unsigned int)v42,
                  &v41);
          v6 = v19;
          if ( v19 < 0 )
          {
            v35 = 10069LL;
            goto LABEL_63;
          }
          v27 = 2LL * (unsigned int)(v41 + 1);
          if ( !is_mul_ok((unsigned int)(v41 + 1), 2uLL) )
            v27 = -1LL;
          v28 = operator new[](v27, (const struct std::nothrow_t *)&std::nothrow);
          if ( v28 != v18 )
          {
            operator delete[](v18);
            v18 = v28;
            v57 = v28;
          }
          if ( !v18 )
          {
            v6 = -2147024882;
            v36 = 2147942414LL;
            v35 = 10072LL;
            goto LABEL_64;
          }
          v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v43 + 64LL))(
                  v43,
                  (unsigned int)v42,
                  v18,
                  (unsigned int)(v41 + 1));
          v6 = v19;
          if ( v19 < 0 )
          {
            v35 = 10074LL;
            goto LABEL_63;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v45,
            (char *)v18,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
LABEL_41:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v45,
            (__int64)&lpString1);
        }
        v29 = a1[1];
        if ( v29 == a1[3] )
        {
          v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                 a1,
                 v29 + 1);
          if ( v6 < 0 )
          {
            v36 = (unsigned int)v6;
            v35 = 10090LL;
            goto LABEL_64;
          }
        }
        v30 = (LPCWCH *)(*a1 + 24 * a1[1]++);
        if ( v30 )
        {
          v30[1] = *(LPCWCH *)cchCount1;
          v30[2] = v53;
          v31 = v22;
          v22 = 0LL;
          lpString1 = 0LL;
          v53 = 0LL;
          *(_QWORD *)cchCount1 = 0LL;
          *v30 = v31;
        }
        v32 = a2[1];
        if ( v32 == a2[3] )
        {
          v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                 a2,
                 v32 + 1);
          if ( v6 < 0 )
          {
            v36 = (unsigned int)v6;
            v35 = 10091LL;
            goto LABEL_64;
          }
        }
        v33 = (_QWORD *)(*a2 + 24 * a2[1]++);
        if ( v33 )
        {
          v33[1] = *((_QWORD *)&v45 + 1);
          v33[2] = v46;
          v34 = v45;
          v45 = 0uLL;
          v46 = 0LL;
          *v33 = v34;
        }
        v21 = v55;
      }
      v12 = v39;
LABEL_52:
      ++v20;
      v55 = ++v21;
      if ( v20 >= 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        operator delete[](v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        v4 = v47 + 1;
        LODWORD(v47) = v4;
        if ( v4 >= v54 )
          goto LABEL_74;
        goto LABEL_8;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    9985LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)v5);
LABEL_78:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  return (unsigned int)v6;
}
