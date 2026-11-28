/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800413C0
 * Callers:
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x1800139B0 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x1800162D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_1800162D0.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180041040 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180041180 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x180041260 (_lambda_392a94bd42ec3cfe36b07c493ae2847e_--operator().c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180041300 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     _lambda_19135c9399c56375f44579f1d5609cec_::operator() @ 0x1801C9834 (_lambda_19135c9399c56375f44579f1d5609cec_--operator().c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801C9EA0 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1801CA080 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180041CB0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004281C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x18014A1D0 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 */

// Hidden C++ exception states: #wind=31
__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3,
        char a4,
        PHKEY a5)
{
  char *v7; // rdi
  __int64 v8; // rdx
  wchar_t *v9; // rax
  int v10; // r9d
  wchar_t v11; // cx
  wchar_t *v12; // rax
  wchar_t *v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r8
  _WORD *v16; // rcx
  signed int LastError; // r14d
  __int16 v18; // ax
  _BYTE *v19; // rcx
  signed __int64 v20; // r10
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rsi
  char *v23; // rax
  unsigned __int64 v24; // rcx
  _WORD *v25; // rdx
  int v26; // r10d
  __int64 v27; // r8
  char *v28; // r9
  __int16 v29; // ax
  unsigned __int64 v30; // rsi
  __int64 v31; // rbx
  const char *v32; // r9
  __int64 v33; // r14
  _WORD *v34; // rsi
  const char *v35; // r9
  LSTATUS v36; // eax
  LSTATUS v37; // eax
  bool v38; // sf
  LSTATUS v39; // eax
  bool v40; // sf
  char v41; // r14
  HKEY v42; // rax
  unsigned __int32 v44; // eax
  unsigned __int32 v45; // eax
  signed int Error; // eax
  LSTATUS v47; // eax
  bool v48; // sf
  unsigned __int32 Key; // eax
  __int64 v50; // rdx
  HKEY v51; // rax
  LSTATUS v52; // eax
  bool v53; // sf
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultc; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultd; // [rsp+20h] [rbp-E0h]
  HKEY v60; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v61; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v62; // [rsp+68h] [rbp-98h] BYREF
  HKEY v63; // [rsp+70h] [rbp-90h] BYREF
  HKEY v64; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v66[72]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Str[136]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v68[144]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *a5 = 0LL;
  v7 = 0LL;
  v66[0] = 0;
  v8 = 130LL;
  v9 = Str;
  v10 = 0;
  while ( v8 != -2147483516 )
  {
    v11 = *(wchar_t *)((char *)v9 + a2 - (char *)Str);
    if ( !v11 )
      break;
    *v9++ = v11;
    if ( !--v8 )
    {
      --v9;
      v10 = -2147024774;
      break;
    }
  }
  *v9 = 0;
  if ( v10 < 0 )
  {
    LastError = -2147024809;
  }
  else
  {
    v12 = wcsrchr(Str, 0x21u);
    v13 = v12;
    if ( Str[0] != 33 && v12 && v12[1] )
    {
      *v12 = 0;
      v14 = 65LL;
      v15 = 65LL;
      v16 = v66;
      LastError = 0;
      while ( v15 != -2147483581 )
      {
        v18 = v16[72];
        if ( !v18 )
          break;
        *v16++ = v18;
        if ( !--v15 )
        {
          --v16;
          LastError = -2147024774;
          break;
        }
      }
      *v16 = 0;
      if ( LastError < 0 )
        goto LABEL_112;
      v19 = v68;
      LastError = 0;
      v20 = (char *)v13 - v68;
      while ( v14 != -2147483581 && *(_WORD *)&v19[v20 + 2] )
      {
        v19 += 2;
        if ( !--v14 )
        {
          LastError = -2147024774;
          break;
        }
      }
    }
    else
    {
      LastError = -2147024809;
    }
  }
  if ( LastError < 0 )
  {
LABEL_112:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)LastError,
      phkResult);
    goto LABEL_67;
  }
  v21 = -1LL;
  do
    ++v21;
  while ( v66[v21] );
  v22 = v21 + 1;
  if ( v21 + 1 < v21 || !is_mul_ok(v22, 2uLL) )
  {
    LastError = -2147024362;
    goto LABEL_37;
  }
  v23 = (char *)CoTaskMemAlloc(2 * v22);
  v7 = v23;
  if ( !v23 )
  {
    LastError = -2147024882;
    goto LABEL_37;
  }
  LastError = 0;
  if ( v22 > 0x7FFFFFFF )
  {
LABEL_80:
    *(_WORD *)v23 = 0;
    goto LABEL_37;
  }
  if ( v21 >= 0x7FFFFFFF )
  {
    if ( v21 == -1LL )
      goto LABEL_37;
    goto LABEL_80;
  }
  v24 = v21 + 1;
  v25 = v23;
  v26 = 0;
  v27 = 0LL;
  v28 = (char *)((char *)v66 - v23);
  while ( v24 != 1 )
  {
    v29 = *(_WORD *)((char *)v25 + (_QWORD)v28);
    if ( !v29 )
      break;
    *v25++ = v29;
    ++v27;
    if ( !--v24 )
      goto LABEL_76;
  }
  if ( v24 )
    goto LABEL_35;
LABEL_76:
  --v25;
  --v27;
  v26 = -2147024774;
LABEL_35:
  *v25 = 0;
  v30 = v22 - v27;
  if ( v26 >= 0 && v30 > 1 && 2 * v30 > 2 )
    memset_0(&v7[2 * v27 + 2], 0, 2 * v30 - 2);
LABEL_37:
  if ( LastError < 0 )
    goto LABEL_112;
  v31 = OpenStateExplicit(-4LL, v7);
  if ( !v31 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE0,
                  (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  v32);
    goto LABEL_65;
  }
  v62 = 0;
  if ( (unsigned int)GetSystemAppDataKey(v31, 0LL, 0LL, &v62) )
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x8000FFFFLL,
      phkResult);
    goto LABEL_65;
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
      goto LABEL_65;
    }
  }
  v33 = v62;
  v34 = CoTaskMemAlloc(v33 * 2 + 2);
  if ( v34 )
  {
    *v34 = 0;
    v34[v33] = 0;
    hKey[0] = 0LL;
    if ( !(unsigned int)GetSystemAppDataKey(v31, hKey, v34, &v62) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xF0,
                    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    v35);
LABEL_62:
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      CoTaskMemFree(v34);
      goto LABEL_65;
    }
    v64 = 0LL;
    v36 = RegOpenKeyExW(hKey[0], v34, 0, 0xF003Fu, &v64);
    LastError = v36;
    if ( v36 > 0 )
      LastError = (unsigned __int16)v36 | 0x80070000;
    if ( LastError < 0 )
    {
      if ( LastError != -2147024894 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)(unsigned int)LastError,
          phkResulta);
      goto LABEL_60;
    }
    v63 = 0LL;
    v37 = RegOpenKeyExW(v64, L"ApplicationFrame", 0, 0xF003Fu, &v63);
    v38 = v37 < 0;
    if ( v37 > 0 )
      v38 = 1;
    if ( v38 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v63,
        0LL);
      v44 = RegCreateKeyExW(v64, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v63, 0LL);
      if ( v44 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x100,
                      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      (const char *)v44,
                      phkResultb);
LABEL_58:
        if ( v63 )
          RegCloseKey(v63);
LABEL_60:
        if ( v64 )
          RegCloseKey(v64);
        goto LABEL_62;
      }
    }
    v61 = 0LL;
    v39 = RegOpenKeyExW(v63, (LPCWSTR)a2, 0, 0xF003Fu, &v61);
    v40 = v39 < 0;
    if ( v39 > 0 )
      v40 = 1;
    if ( v40 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v61,
        0LL);
      v45 = RegCreateKeyExW(v63, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, &v61, 0LL);
      if ( v45 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x106,
                      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      (const char *)v45,
                      phkResultc);
LABEL_56:
        if ( v61 )
          RegCloseKey(v61);
        goto LABEL_58;
      }
    }
    if ( a3 && *a3 )
    {
      v41 = a4;
    }
    else
    {
      v41 = a4;
      if ( !a4 )
      {
        v42 = v61;
        v61 = 0LL;
        *a5 = v42;
        goto LABEL_55;
      }
    }
    v60 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v60,
      0LL);
    v47 = RegOpenKeyExW(v61, L"ApplicationWindows", 0, 0xF003Fu, &v60);
    v48 = v47 < 0;
    if ( v47 > 0 )
      v48 = 1;
    if ( v48 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v60,
        0LL);
      Key = RegCreateKeyExW(v61, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
      if ( Key )
      {
        v50 = 276LL;
LABEL_104:
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v50,
                      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                      (const char *)Key,
                      phkResultd);
LABEL_105:
        if ( v60 )
          RegCloseKey(v60);
        goto LABEL_56;
      }
    }
    if ( v41 )
    {
      v51 = v60;
      v60 = 0LL;
      *a5 = v51;
      LastError = 0;
      goto LABEL_105;
    }
    v52 = RegOpenKeyExW(v60, a3, 0, 0xF003Fu, a5);
    v53 = v52 < 0;
    if ( v52 > 0 )
      v53 = 1;
    if ( v53 )
    {
      Key = RegCreateKeyExW(v60, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
      if ( Key )
      {
        v50 = 287LL;
        goto LABEL_104;
      }
    }
    if ( v60 )
      RegCloseKey(v60);
LABEL_55:
    LastError = 0;
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEC,
    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)0x8007000ELL,
    phkResult);
  LastError = -2147024882;
LABEL_65:
  if ( v31 )
    CloseState(v31);
LABEL_67:
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)LastError;
}
