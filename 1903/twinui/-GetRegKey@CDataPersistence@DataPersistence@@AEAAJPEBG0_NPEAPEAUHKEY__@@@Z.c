/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x18000D0E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609c_ea_18000D0E0.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18000D170 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x18000D620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_18000D620.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18000F6E0 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800554D0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1800555F0 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::Run @ 0x180055850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_-_-.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180055C10 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801E9100 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180056304 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$int.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180148DE0 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        wchar_t *appId,
        const wchar_t *persistingStateName,
        bool getApplicationWindowsKeyOnly,
        PHKEY key)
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
  HRESULT LastError; // r14d
  __int16 v20; // ax
  signed __int64 v21; // r10
  _BYTE *v22; // rcx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rdi
  char *v25; // rax
  char *v26; // r8
  unsigned __int64 v27; // rcx
  _WORD *v28; // rdx
  int v29; // r10d
  __int64 v30; // r9
  __int16 v31; // ax
  unsigned __int64 v32; // rdi
  void *v33; // rax
  void *v34; // rbx
  HKEY__ *m_ptr; // rdi
  LSTATUS v36; // eax
  LSTATUS v37; // eax
  bool v38; // sf
  const WCHAR *v39; // rbx
  LSTATUS v40; // eax
  bool v41; // sf
  LSTATUS v43; // eax
  LSTATUS v44; // eax
  HRESULT Error; // eax
  LSTATUS v46; // eax
  bool v47; // sf
  LSTATUS v48; // eax
  unsigned int v49; // edx
  LSTATUS v50; // eax
  bool v51; // sf
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > applicationKey; // [rsp+58h] [rbp-B0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > applicationFrameKey; // [rsp+60h] [rbp-A8h] BYREF
  HKEY__ *cch; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > systemAppDataKey; // [rsp+70h] [rbp-98h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > hkeyPackageRoot; // [rsp+78h] [rbp-90h] BYREF
  CAutoHandle<HBITMAP__ *> v57; // [rsp+80h] [rbp-88h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (__cdecl*)(void *),&CloseState,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > hState; // [rsp+88h] [rbp-80h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (__cdecl*)(void *),&CloseState,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > v59; // [rsp+90h] [rbp-78h] BYREF
  _WORD v60[72]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Str[136]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v62[144]; // [rsp+238h] [rbp+130h] BYREF
  void *retaddr; // [rsp+310h] [rbp+208h]

  v5 = Str;
  hState.m_ptr = appId;
  v60[0] = 0;
  v9 = 0LL;
  v10 = 130LL;
  *key = 0LL;
  v11 = 0;
  v12 = (char *)appId - (char *)Str;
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
      v17 = v60;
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
        v21 = (char *)v15 - v62;
        v22 = v62;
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
    while ( v60[v23] );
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
          v26 = (char *)((char *)v60 - v25);
          v27 = v23 + 1;
          v28 = v25;
          v29 = 0;
          v30 = 0LL;
          while ( v27 != 1 )
          {
            v31 = *(_WORD *)((char *)v28 + (_QWORD)v26);
            if ( !v31 )
              break;
            *v28 = v31;
            ++v30;
            ++v28;
            if ( !--v27 )
              goto LABEL_77;
          }
          if ( v27 )
            goto LABEL_35;
LABEL_77:
          --v28;
          v29 = -2147024774;
          --v30;
LABEL_35:
          v32 = v24 - v30;
          *v28 = 0;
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
      v33 = (void *)OpenStateExplicit(-4LL, v9);
      v59.m_ptr = v33;
      v34 = v33;
      if ( !v33 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0xE0u,
                      "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp");
        goto LABEL_67;
      }
      LODWORD(systemAppDataKey.m_ptr) = 0;
      if ( (unsigned int)GetSystemAppDataKey(v33, 0LL, 0LL, &systemAppDataKey) )
      {
        LastError = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xE4u,
          "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          -2147418113);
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
            0xE7u,
            "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            Error);
          goto LABEL_67;
        }
      }
      wil::make_cotaskmem_string_nothrow(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&applicationKey,
        0LL,
        LODWORD(systemAppDataKey.m_ptr));
      m_ptr = applicationKey.m_ptr;
      if ( !applicationKey.m_ptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xECu,
          "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          -2147024882);
        LastError = -2147024882;
        goto LABEL_67;
      }
      Microsoft::WRL::WeakRef::WeakRef(&v57);
      if ( v57._obj )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset((HKEY__ *)v57._obj);
      v57._obj = 0LL;
      if ( !(unsigned int)GetSystemAppDataKey(v34, &v57, m_ptr, &systemAppDataKey) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0xF0u,
                      "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp");
        goto LABEL_66;
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&hkeyPackageRoot);
      if ( hkeyPackageRoot.m_ptr )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(hkeyPackageRoot.m_ptr);
      hkeyPackageRoot.m_ptr = 0LL;
      v36 = RegOpenKeyExW((HKEY)v57._obj, (LPCWSTR)m_ptr, 0, 0xF003Fu, &hkeyPackageRoot.m_ptr);
      LastError = v36;
      if ( v36 > 0 )
        LastError = (unsigned __int16)v36 | 0x80070000;
      if ( LastError < 0 )
      {
        if ( LastError != -2147024894 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xFBu,
            "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            LastError);
        goto LABEL_65;
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&cch);
      if ( cch )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(cch);
      LastError = 0;
      cch = 0LL;
      v37 = RegOpenKeyExW(hkeyPackageRoot.m_ptr, L"ApplicationFrame", 0, 0xF003Fu, &cch);
      v38 = v37 < 0;
      if ( v37 > 0 )
        v38 = 1;
      if ( v38 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&cch,
          0LL);
        v43 = RegCreateKeyExW(hkeyPackageRoot.m_ptr, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &cch, 0LL);
        if ( v43 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        0x100u,
                        "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                        v43);
          goto LABEL_64;
        }
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&applicationFrameKey);
      if ( applicationFrameKey.m_ptr )
        wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(applicationFrameKey.m_ptr);
      v39 = (const WCHAR *)hState.m_ptr;
      applicationFrameKey.m_ptr = 0LL;
      v40 = RegOpenKeyExW(cch, (LPCWSTR)hState.m_ptr, 0, 0xF003Fu, &applicationFrameKey.m_ptr);
      v41 = v40 < 0;
      if ( v40 > 0 )
        v41 = 1;
      if ( v41 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &applicationFrameKey,
          0LL);
        v44 = RegCreateKeyExW(cch, v39, 0, 0LL, 0, 0xF003Fu, 0LL, &applicationFrameKey.m_ptr, 0LL);
        if ( v44 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        0x106u,
                        "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                        v44);
          goto LABEL_63;
        }
      }
      if ( (!persistingStateName || !*persistingStateName) && !getApplicationWindowsKeyOnly )
      {
        *key = applicationFrameKey.m_ptr;
        applicationFrameKey.m_ptr = 0LL;
LABEL_63:
        Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&applicationFrameKey);
LABEL_64:
        Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&cch);
LABEL_65:
        Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&hkeyPackageRoot);
LABEL_66:
        Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&v57);
        CoTaskMemFree(m_ptr);
LABEL_67:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v59);
        goto LABEL_68;
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&applicationKey);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &applicationKey,
        0LL);
      v46 = RegOpenKeyExW(applicationFrameKey.m_ptr, L"ApplicationWindows", 0, 0xF003Fu, &applicationKey.m_ptr);
      v47 = v46 < 0;
      if ( v46 > 0 )
        v47 = 1;
      if ( v47
        && (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
              &applicationKey,
              0LL),
            (v48 = RegCreateKeyExW(
                     applicationFrameKey.m_ptr,
                     L"ApplicationWindows",
                     0,
                     0LL,
                     0,
                     0xF003Fu,
                     0LL,
                     &applicationKey.m_ptr,
                     0LL)) != 0) )
      {
        v49 = 276;
      }
      else
      {
        if ( getApplicationWindowsKeyOnly )
        {
          *key = applicationKey.m_ptr;
          applicationKey.m_ptr = 0LL;
LABEL_107:
          Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&applicationKey);
          goto LABEL_63;
        }
        v50 = RegOpenKeyExW(applicationKey.m_ptr, persistingStateName, 0, 0xF003Fu, key);
        v51 = v50 < 0;
        if ( v50 > 0 )
          v51 = 1;
        if ( !v51 )
          goto LABEL_107;
        v48 = RegCreateKeyExW(applicationKey.m_ptr, persistingStateName, 0, 0LL, 0, 0xF003Fu, 0LL, key, 0LL);
        if ( !v48 )
          goto LABEL_107;
        v49 = 287;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    v49,
                    "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    v48);
      goto LABEL_107;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xDDu,
    "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    LastError);
LABEL_68:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)LastError;
}
