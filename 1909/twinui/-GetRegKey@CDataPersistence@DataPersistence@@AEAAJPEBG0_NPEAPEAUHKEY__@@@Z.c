/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790
 * Callers:
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18000A470 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x18000CD60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609c_ea_18000CD60.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000CDF0 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x18000D2A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_18000D2A0.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18003B190 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18003B2B0 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::Run @ 0x18003B510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_-_-.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18003B6A0 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801E7CA0 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003BD64 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003BD94 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$int.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18003BDB8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180149B80 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4,
        HKEY *a5)
{
  wchar_t *v5; // rax
  char *v9; // rsi
  __int64 v10; // rdx
  int v11; // r9d
  signed __int64 v12; // r8
  wchar_t v13; // cx
  wchar_t *v14; // rax
  wchar_t *v15; // r10
  __int64 v16; // rdx
  _WORD *v17; // rcx
  __int64 v18; // r8
  signed int LastError; // r14d
  __int16 v20; // ax
  signed __int64 v21; // r10
  _BYTE *v22; // rcx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rdi
  char *v25; // rax
  char *v26; // r8
  unsigned __int64 v27; // rcx
  char *v28; // rdx
  int v29; // r10d
  __int64 v30; // r9
  __int16 v31; // ax
  unsigned __int64 v32; // rdi
  __int64 v33; // rax
  const char *v34; // r9
  __int64 v35; // rbx
  WCHAR *v36; // rdi
  const char *v37; // r9
  LSTATUS v38; // eax
  LSTATUS v39; // eax
  bool v40; // sf
  const WCHAR *v41; // rbx
  LSTATUS v42; // eax
  bool v43; // sf
  unsigned __int32 v45; // eax
  unsigned __int32 v46; // eax
  int Error; // eax
  LSTATUS v48; // eax
  bool v49; // sf
  unsigned __int32 Key; // eax
  __int64 v51; // rdx
  LSTATUS v52; // eax
  bool v53; // sf
  int phkResult; // [rsp+28h] [rbp-E0h]
  int phkResulta; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultc; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultd; // [rsp+28h] [rbp-E0h]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v60; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  HKEY v64; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR v65; // [rsp+88h] [rbp-80h]
  __int64 v66; // [rsp+90h] [rbp-78h] BYREF
  _WORD v67[72]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Str[136]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v69[144]; // [rsp+238h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v5 = Str;
  v65 = a2;
  v67[0] = 0;
  v9 = 0LL;
  v10 = 130LL;
  *a5 = 0LL;
  v11 = 0;
  v12 = (char *)a2 - (char *)Str;
  while ( v10 != -2147483516 )
  {
    v13 = *(wchar_t *)((char *)v5 + v12);
    if ( !v13 )
      break;
    *v5++ = v13;
    if ( !--v10 )
    {
      --v5;
      v11 = -2147024774;
      break;
    }
  }
  *v5 = 0;
  if ( v11 < 0 )
  {
    LastError = -2147024809;
  }
  else
  {
    v14 = wcsrchr(Str, 0x21u);
    v15 = v14;
    if ( Str[0] != 33 && v14 && v14[1] )
    {
      *v14 = 0;
      v16 = 65LL;
      v17 = v67;
      v18 = 65LL;
      LastError = 0;
      while ( v18 != -2147483581 )
      {
        v20 = v17[72];
        if ( !v20 )
          break;
        *v17++ = v20;
        if ( !--v18 )
        {
          --v17;
          LastError = -2147024774;
          break;
        }
      }
      *v17 = 0;
      if ( LastError >= 0 )
      {
        LastError = 0;
        v21 = (char *)v15 - v69;
        v22 = v69;
        while ( v16 != -2147483581 && *(_WORD *)&v22[v21 + 2] )
        {
          v22 += 2;
          if ( !--v16 )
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
  if ( LastError >= 0 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v67[v23] );
    v24 = v23 + 1;
    v9 = 0LL;
    if ( v23 + 1 >= v23 && is_mul_ok(v24, 2uLL) )
    {
      v25 = (char *)CoTaskMemAlloc(2 * v24);
      v9 = v25;
      if ( v25 )
      {
        LastError = 0;
        if ( v24 > 0x7FFFFFFF || v23 >= 0x7FFFFFFF )
        {
          if ( v23 != -1LL )
            *(_WORD *)v25 = 0;
        }
        else
        {
          v26 = (char *)((char *)v67 - v25);
          v27 = v23 + 1;
          v28 = v25;
          v29 = 0;
          v30 = 0LL;
          while ( v27 != 1 )
          {
            v31 = *(_WORD *)&v26[(_QWORD)v28];
            if ( !v31 )
              break;
            *(_WORD *)v28 = v31;
            ++v30;
            v28 += 2;
            if ( !--v27 )
              goto LABEL_77;
          }
          if ( v27 )
            goto LABEL_35;
LABEL_77:
          v28 -= 2;
          v29 = -2147024774;
          --v30;
LABEL_35:
          v32 = v24 - v30;
          *(_WORD *)v28 = 0;
          if ( v29 >= 0 && v32 > 1 && 2 * v32 > 2 )
            memset_0(&v9[2 * v30 + 2], 0, 2 * v32 - 2);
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
    if ( LastError >= 0 )
    {
      v33 = OpenStateExplicit(-4LL, v9);
      v66 = v33;
      v35 = v33;
      if ( !v33 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xE0,
                      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      v34);
        goto LABEL_67;
      }
      LODWORD(v62) = 0;
      if ( (unsigned int)GetSystemAppDataKey(v33, 0LL, 0LL, &v62) )
      {
        LastError = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)0x8000FFFFLL,
          phkResult);
        goto LABEL_67;
      }
      if ( GetLastError() != 122 )
      {
        Error = ResultFromKnownLastError();
        LastError = Error;
        if ( Error < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            (const char *)(unsigned int)Error,
            phkResult);
          goto LABEL_67;
        }
      }
      wil::make_cotaskmem_string_nothrow(&lpSubKey, 0LL, (unsigned int)v62);
      v36 = (WCHAR *)lpSubKey;
      if ( !lpSubKey )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)0x8007000ELL,
          phkResult);
        LastError = -2147024882;
        goto LABEL_67;
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v64);
      if ( v64 )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(v64);
      v64 = 0LL;
      if ( !(unsigned int)GetSystemAppDataKey(v35, &v64, v36, &v62) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xF0,
                      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      v37);
        goto LABEL_66;
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
      if ( hKey )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(hKey);
      hKey = 0LL;
      v38 = RegOpenKeyExW(v64, v36, 0, 0xF003Fu, &hKey);
      LastError = v38;
      if ( v38 > 0 )
        LastError = (unsigned __int16)v38 | 0x80070000;
      if ( LastError < 0 )
      {
        if ( LastError != -2147024894 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFB,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            (const char *)(unsigned int)LastError,
            phkResulta);
        goto LABEL_65;
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v61);
      if ( v61 )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(v61);
      LastError = 0;
      v61 = 0LL;
      v39 = RegOpenKeyExW(hKey, L"ApplicationFrame", 0, 0xF003Fu, &v61);
      v40 = v39 < 0;
      if ( v39 > 0 )
        v40 = 1;
      if ( v40 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &v61,
          0LL);
        v45 = RegCreateKeyExW(hKey, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v61, 0LL);
        if ( v45 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x100,
                        (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                        (const char *)v45,
                        phkResultb);
          goto LABEL_64;
        }
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v60);
      if ( v60 )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(v60);
      v41 = v65;
      v60 = 0LL;
      v42 = RegOpenKeyExW(v61, v65, 0, 0xF003Fu, &v60);
      v43 = v42 < 0;
      if ( v42 > 0 )
        v43 = 1;
      if ( v43 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &v60,
          0LL);
        v46 = RegCreateKeyExW(v61, v41, 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
        if ( v46 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x106,
                        (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                        (const char *)v46,
                        phkResultc);
          goto LABEL_63;
        }
      }
      if ( (!a3 || !*a3) && !a4 )
      {
        *a5 = v60;
        v60 = 0LL;
LABEL_63:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v60);
LABEL_64:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v61);
LABEL_65:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
LABEL_66:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v64);
        CoTaskMemFree(v36);
LABEL_67:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v66);
        goto LABEL_68;
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&lpSubKey);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)&lpSubKey,
        0LL);
      v48 = RegOpenKeyExW(v60, L"ApplicationWindows", 0, 0xF003Fu, (PHKEY)&lpSubKey);
      v49 = v48 < 0;
      if ( v48 > 0 )
        v49 = 1;
      if ( v49
        && (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
              (HKEY *)&lpSubKey,
              0LL),
            (Key = RegCreateKeyExW(v60, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, (PHKEY)&lpSubKey, 0LL)) != 0) )
      {
        v51 = 276LL;
      }
      else
      {
        if ( a4 )
        {
          *a5 = (HKEY)lpSubKey;
          lpSubKey = 0LL;
LABEL_107:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&lpSubKey);
          goto LABEL_63;
        }
        v52 = RegOpenKeyExW((HKEY)lpSubKey, a3, 0, 0xF003Fu, a5);
        v53 = v52 < 0;
        if ( v52 > 0 )
          v53 = 1;
        if ( !v53 )
          goto LABEL_107;
        Key = RegCreateKeyExW((HKEY)lpSubKey, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
        if ( !Key )
          goto LABEL_107;
        v51 = 287LL;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)v51,
                    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    (const char *)Key,
                    phkResultd);
      goto LABEL_107;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD,
    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)(unsigned int)LastError,
    phkResult);
LABEL_68:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)LastError;
}
