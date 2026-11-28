/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D4A80
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1804D6250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001918C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1802BE840 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180357BC4 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804D4334 (-GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITM.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D53DC (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  const WCHAR *v16; // r15
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  _WORD *v21; // rax
  _WORD *v22; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v23; // rcx
  void *v24; // r13
  DWORD LastError; // ebx
  int HBitmapFromFilePath; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v27; // rcx
  void *v28; // r13
  DWORD v29; // ebx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r13d
  int v34; // eax
  WCHAR *v35; // rcx
  const WCHAR *v36; // rdx
  __int64 v37; // rdx
  const WCHAR **v38; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerData *v39; // rcx
  void *v40; // r13
  DWORD v41; // ebx
  int v42; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v43; // rcx
  void *v44; // r13
  DWORD v45; // ebx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  LSTATUS DWORD; // eax
  unsigned int v50; // ecx
  int BOOLWithREGSAM; // eax
  bool v52; // zf
  int v53; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-59h] BYREF
  const WCHAR *v55; // [rsp+38h] [rbp-51h]
  unsigned int v56; // [rsp+40h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-41h] BYREF
  const WCHAR *v58; // [rsp+50h] [rbp-39h]
  const WCHAR *v59; // [rsp+58h] [rbp-31h]
  __int64 v60[3]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v61[3]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lpString2 = a3;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         this,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = 0;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  memset(v61, 0, sizeof(v61));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v61,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          a2,
          a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = (unsigned int)v12;
    v15 = 102LL;
    goto LABEL_75;
  }
  v16 = v61[0];
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 24,
              HKEY_CURRENT_USER,
              v61[0],
              (__int64)L"contentId") < 0 )
  {
    if ( a3 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 3,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v13 = v18;
      if ( v18 < 0 )
      {
        v14 = (unsigned int)v18;
        v15 = 113LL;
        goto LABEL_75;
      }
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 48,
              HKEY_CURRENT_USER,
              v16,
              (__int64)L"title");
      v13 = v19;
      if ( v19 < 0 )
      {
        v14 = (unsigned int)v19;
        v15 = 114LL;
        goto LABEL_75;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 72,
              HKEY_CURRENT_USER,
              v16,
              (__int64)L"description");
      v13 = v20;
      if ( v20 < 0 )
      {
        v14 = (unsigned int)v20;
        v15 = 115LL;
        goto LABEL_75;
      }
      v21 = (_WORD *)*((_QWORD *)this + 6);
      if ( v21 )
      {
        if ( *v21 )
        {
          v22 = (_WORD *)*((_QWORD *)this + 9);
          if ( v22 )
          {
            if ( *v22 )
            {
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v16,
                          (__int64)L"logo") >= 0 )
              {
                v24 = (void *)*((_QWORD *)this + 30);
                if ( v24 )
                {
                  LastError = GetLastError();
                  DeleteObject(v24);
                  SetLastError(LastError);
                }
                *((_QWORD *)this + 30) = 0LL;
                HBitmapFromFilePath = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                                        v23,
                                        *((const unsigned __int16 **)this + 12),
                                        (HBITMAP *)this + 30);
                if ( HBitmapFromFilePath < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x7B,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)HBitmapFromFilePath);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v16,
                          (__int64)L"background") >= 0 )
              {
                v28 = (void *)*((_QWORD *)this + 31);
                if ( v28 )
                {
                  v29 = GetLastError();
                  DeleteObject(v28);
                  SetLastError(v29);
                }
                *((_QWORD *)this + 31) = 0LL;
                v30 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v27,
                        *((const unsigned __int16 **)this + 15),
                        (HBITMAP *)this + 31);
                if ( v30 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x80,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v30);
              }
              v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v16,
                      (__int64)L"button1text");
              if ( v31 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x82,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v31);
              v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v16,
                      (__int64)L"button2text");
              if ( v32 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x83,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v32);
              v33 = 0;
              while ( 1 )
              {
                memset(v60, 0, sizeof(v60));
                v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (__int64)v60,
                        L"%s%d",
                        L"location",
                        v33);
                v13 = v34;
                if ( v34 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x89,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v34);
                  goto LABEL_72;
                }
                lpString1 = 0LL;
                v58 = 0LL;
                v59 = 0LL;
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                            (__int64)&lpString1,
                            HKEY_CURRENT_USER,
                            v16,
                            v60[0]) < 0 )
                  break;
                v35 = (WCHAR *)lpString2;
                v36 = lpString1;
                *((_BYTE *)this + 270) = 0;
                v55 = v36;
                if ( (PathComparePaths(v35, v36) & 0xA) != 0 )
                {
                  v37 = *((_QWORD *)this + 25);
                  if ( v37 == *((_QWORD *)this + 27) )
                  {
                    v13 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v37 + 1);
                    if ( v13 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x95,
                        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                        (const char *)(unsigned int)v13);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_72:
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
                      goto LABEL_76;
                    }
                  }
                  ++*((_QWORD *)this + 25);
                  v38 = (const WCHAR **)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
                  if ( v38 )
                  {
                    v38[1] = v58;
                    v38[2] = v59;
                    *v38 = v55;
                    lpString1 = 0LL;
                    v59 = 0LL;
                    v58 = 0LL;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
                if ( (int)++v33 >= 20 )
                  goto LABEL_46;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
LABEL_46:
              if ( !*((_QWORD *)this + 25) )
              {
                v13 = -2147023728;
                v14 = 2147943568LL;
                v15 = 155LL;
                goto LABEL_75;
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v16,
                          (__int64)L"logo") >= 0 )
              {
                v40 = (void *)*((_QWORD *)this + 30);
                if ( v40 )
                {
                  v41 = GetLastError();
                  DeleteObject(v40);
                  SetLastError(v41);
                }
                *((_QWORD *)this + 30) = 0LL;
                v42 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v39,
                        *((const unsigned __int16 **)this + 12),
                        (HBITMAP *)this + 30);
                if ( v42 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xA0,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v42);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v16,
                          (__int64)L"background") >= 0 )
              {
                v44 = (void *)*((_QWORD *)this + 31);
                if ( v44 )
                {
                  v45 = GetLastError();
                  DeleteObject(v44);
                  SetLastError(v45);
                }
                *((_QWORD *)this + 31) = 0LL;
                v46 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v43,
                        *((const unsigned __int16 **)this + 15),
                        (HBITMAP *)this + 31);
                if ( v46 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xA5,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v46);
              }
              v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v16,
                      (__int64)L"button1text");
              if ( v47 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA7,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v47);
              v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v16,
                      (__int64)L"button2text");
              if ( v48 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA8,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v48);
              if ( SHRegGetDWORD(HKEY_CURRENT_USER, v16, L"priority", (unsigned int *)this + 65) < 0 )
                *((_DWORD *)this + 65) = -1;
              DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, v16, L"scenarioType", &v56);
              v50 = v56;
              LODWORD(lpString2) = 0;
              if ( DWORD < 0 )
                v50 = 0;
              v56 = v50;
              *((_DWORD *)this + 66) = v50 < 0xB ? v50 : 0;
              BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v16, L"noDismiss", 0, (int *)&lpString2);
              if ( BOOLWithREGSAM < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xB0,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)BOOLWithREGSAM);
              v52 = (_DWORD)lpString2 == 0;
              LODWORD(lpString2) = 0;
              *((_BYTE *)this + 268) = !v52;
              v53 = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v16, L"showRecursive", 0, (int *)&lpString2);
              if ( v53 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xB3,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v53);
              *((_BYTE *)this + 269) = (_DWORD)lpString2 != 0;
              goto LABEL_77;
            }
          }
        }
      }
      v13 = -2147023728;
      v15 = 118LL;
    }
    else
    {
      v13 = -2147024809;
      v15 = 112LL;
    }
    v14 = (unsigned int)v13;
LABEL_75:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v14);
LABEL_76:
    v9 = v13;
    goto LABEL_77;
  }
  v17 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
          this,
          *((const unsigned __int16 **)this + 3),
          a3);
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = (unsigned int)v17;
    v15 = 106LL;
    goto LABEL_75;
  }
LABEL_77:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
  return v9;
}
