/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_&___ptr64_::Run @ 0x18000F450 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf37_ea_18000F450.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000F4D0 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_17cd2ef18911788b467b12d4106c9df5__const_&___ptr64_::Run @ 0x18000FB90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_17cd2ef18911788b467b12d4106c9d_ea_18000FB90.c)
 *     _lambda_aab45e7a2601076547739f3cd6cc28c9_::operator() @ 0x180010790 (_lambda_aab45e7a2601076547739f3cd6cc28c9_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_&___ptr64_::Run @ 0x180024490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_-__.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180024510 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180024630 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180024980 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180024394 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180024FBC (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180025000 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180128740 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        HKEY *a3)
{
  wchar_t *v3; // rax
  char *v6; // rsi
  signed __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // r9d
  wchar_t v10; // cx
  wchar_t *v11; // rax
  wchar_t *v12; // r10
  __int64 v13; // rdx
  _WORD *v14; // rcx
  int LastError; // r14d
  __int16 v16; // ax
  signed __int64 v17; // r10
  _BYTE *v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdi
  char *v21; // rax
  unsigned __int64 v22; // rcx
  _WORD *v23; // rdx
  int v24; // r10d
  __int64 v25; // r9
  __int16 v26; // ax
  unsigned __int64 v27; // rdi
  __int64 v28; // rax
  const char *v29; // r9
  __int64 v30; // rbx
  WCHAR *v31; // rdi
  const char *v32; // r9
  unsigned __int32 v33; // eax
  LSTATUS v34; // eax
  bool v35; // sf
  LSTATUS v36; // eax
  bool v37; // sf
  unsigned __int32 v39; // eax
  unsigned __int32 Key; // eax
  int Error; // eax
  int phkResult; // [rsp+28h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultc; // [rsp+28h] [rbp-E0h]
  HKEY v46; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v48; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  WCHAR *v50; // [rsp+78h] [rbp-90h] BYREF
  _WORD v51[72]; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Str[136]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v53[144]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v3 = Str;
  *a3 = 0LL;
  v51[0] = 0;
  v6 = 0LL;
  v7 = a2 - (char *)Str;
  v8 = 130LL;
  v9 = 0;
  while ( v8 != -2147483516 )
  {
    v10 = *(wchar_t *)((char *)v3 + v7);
    if ( !v10 )
      break;
    *v3++ = v10;
    if ( !--v8 )
    {
      --v3;
      v9 = -2147024774;
      break;
    }
  }
  *v3 = 0;
  if ( v9 < 0 )
  {
    LastError = -2147024809;
  }
  else
  {
    v11 = wcsrchr(Str, 0x21u);
    v12 = v11;
    if ( Str[0] != 33 && v11 && v11[1] )
    {
      *v11 = 0;
      v13 = 65LL;
      v14 = v51;
      v7 = 65LL;
      LastError = 0;
      while ( v7 != -2147483581 )
      {
        v16 = v14[72];
        if ( !v16 )
          break;
        *v14++ = v16;
        if ( !--v7 )
        {
          --v14;
          LastError = -2147024774;
          break;
        }
      }
      *v14 = 0;
      if ( LastError >= 0 )
      {
        LastError = 0;
        v17 = (char *)v12 - v53;
        v18 = v53;
        while ( v13 != -2147483581 && *(_WORD *)&v18[v17 + 2] )
        {
          v18 += 2;
          if ( !--v13 )
          {
            LastError = -2147024774;
            break;
          }
        }
      }
    }
    else
    {
      LastError = -2147024809;
    }
  }
  if ( LastError < 0 )
    goto LABEL_85;
  v19 = -1LL;
  do
    ++v19;
  while ( v51[v19] );
  v20 = v19 + 1;
  if ( v19 + 1 >= v19 && is_mul_ok(v20, 2uLL) )
  {
    v21 = (char *)CoTaskMemAlloc(2 * v20);
    v6 = v21;
    if ( v21 )
    {
      LastError = 0;
      if ( v20 > 0x7FFFFFFF || v19 >= 0x7FFFFFFF )
      {
        if ( v19 != -1LL )
          *(_WORD *)v21 = 0;
      }
      else
      {
        v7 = (char *)v51 - v21;
        v22 = v19 + 1;
        v23 = v21;
        v24 = 0;
        v25 = 0LL;
        while ( v22 != 1 )
        {
          v26 = *(_WORD *)((char *)v23 + v7);
          if ( !v26 )
            break;
          *v23 = v26;
          ++v25;
          ++v23;
          if ( !--v22 )
            goto LABEL_71;
        }
        if ( v22 )
          goto LABEL_35;
LABEL_71:
        --v23;
        v24 = -2147024774;
        --v25;
LABEL_35:
        v27 = v20 - v25;
        *v23 = 0;
        if ( v24 >= 0 && v27 > 1 )
        {
          v7 = 2 * v27;
          if ( 2 * v27 > 2 )
            memset_0(&v6[2 * v25 + 2], 0, v7 - 2);
        }
      }
    }
    else
    {
      LastError = -2147024882;
    }
  }
  else
  {
    LastError = -2147024362;
  }
  if ( LastError < 0 )
  {
LABEL_85:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)LastError,
      phkResult);
  }
  else
  {
    v28 = OpenStateExplicit(-4LL, v6, v7);
    v30 = v28;
    if ( v28 )
    {
      LODWORD(v47) = 0;
      if ( (unsigned int)GetSystemAppDataKey(v28, 0LL, 0LL, &v47) )
      {
        LastError = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE1,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)0x8000FFFFLL,
          phkResult);
      }
      else if ( GetLastError() == 122 || (Error = ResultFromKnownLastError(), LastError = Error, Error >= 0) )
      {
        wil::make_cotaskmem_string_nothrow(&v50, 0LL, (unsigned int)v47);
        v31 = v50;
        if ( v50 )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
          if ( hKey )
            wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>::close_reset(hKey);
          hKey = 0LL;
          if ( (unsigned int)GetSystemAppDataKey(v30, &hKey, v31, &v47) )
          {
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v48);
            if ( v48 )
              wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>::close_reset(v48);
            v48 = 0LL;
            v33 = RegOpenKeyExW(hKey, v31, 0, 0xF003Fu, &v48);
            if ( v33 )
            {
              LastError = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0xF1,
                            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                            (const char *)v33,
                            phkResulta);
            }
            else
            {
              Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v46);
              if ( v46 )
                wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>::close_reset(v46);
              v46 = 0LL;
              v34 = RegOpenKeyExW(v48, L"ApplicationFrame", 0, 0xF003Fu, &v46);
              v35 = v34 < 0;
              if ( v34 > 0 )
                v35 = 1;
              if ( v35
                && (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
                      &v46,
                      0LL),
                    (v39 = RegCreateKeyExW(v48, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v46, 0LL)) != 0) )
              {
                LastError = wil::details::in1diag3::Return_Win32(
                              retaddr,
                              (void *)0xF6,
                              (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                              (const char *)v39,
                              phkResultb);
              }
              else
              {
                v36 = RegOpenKeyExW(v46, (LPCWSTR)a2, 0, 0xF003Fu, a3);
                v37 = v36 < 0;
                if ( v36 > 0 )
                  v37 = 1;
                if ( v37 && (Key = RegCreateKeyExW(v46, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, a3, 0LL)) != 0 )
                  LastError = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)0xFB,
                                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                                (const char *)Key,
                                phkResultc);
                else
                  LastError = 0;
              }
              Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&v46);
            }
            Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&v48);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xED,
                          (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                          v32);
          }
          Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&hKey);
          CoTaskMemFree(v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE9,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            (const char *)0x8007000ELL,
            phkResult);
          LastError = -2147024882;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)(unsigned int)Error,
          phkResult);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xDD,
                    (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    v29);
    }
    if ( v30 )
      CloseState(v30);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)LastError;
}
