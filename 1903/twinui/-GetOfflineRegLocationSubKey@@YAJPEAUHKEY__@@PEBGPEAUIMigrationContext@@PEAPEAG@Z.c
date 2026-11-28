/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803FE530
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014B520 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18014F7F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1803FEA28 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1803FEAF0 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY__ *hkey,
        const wchar_t *subKey,
        IMigrationContext *offlineSubKey,
        wchar_t **a4)
{
  unsigned int v7; // edx
  __int64 v8; // rcx
  const char *v9; // r8
  unsigned int v10; // r9d
  unsigned __int64 v11; // rsi
  unsigned int v12; // edx
  void *v13; // rcx
  HRESULT v14; // eax
  HRESULT v15; // ebx
  unsigned int v16; // edx
  HRESULT v17; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *bstr_nothrow; // rax
  HRESULT v19; // eax
  HRESULT v20; // eax
  wchar_t *pszStringData; // rdx
  wchar_t *v22; // rcx
  __int64 v23; // r8
  signed __int64 v24; // rax
  __int64 v25; // r9
  wchar_t v26; // r10
  bool v27; // zf
  unsigned int v28; // edx
  signed __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // r8
  wchar_t v32; // r9
  wchar_t *v33; // rax
  unsigned int v34; // edx
  void *v35; // rcx
  const char *v36; // r8
  unsigned int v37; // r9d
  unsigned __int64 v39; // [rsp+20h] [rbp-49h]
  unsigned __int64 v40; // [rsp+20h] [rbp-49h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > stringHkey; // [rsp+30h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > hkeyToTrim; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > offlineRegPath; // [rsp+60h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > onlineRegLocation; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > bstrOfflineRegLocation; // [rsp+D0h] [rbp+67h] BYREF
  IMigrationContext *offlineStatus; // [rsp+E0h] [rbp+77h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+E8h] [rbp+7Fh] BYREF

  offlineStatus = offlineSubKey;
  *a4 = 0LL;
  v11 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, IMigrationContext **))(MEMORY[0] + 152LL))(0LL, &offlineStatus) < 0
    || (_WORD)offlineStatus != 0xFFFF )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v8, v7, v9, v10);
  }
  memset(&stringHkey, 0, sizeof(stringHkey));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&stringHkey);
  stringHkey._cchStringData = -1LL;
  stringHkey._cchStringDataCapacity = -1LL;
  stringHkey._pszStringData = 0LL;
  if ( hkey == (HKEY__ *)-2147483646LL )
  {
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, L"HKLM", 4uLL, v39, &stringHkey._pszStringData);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 22;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v16, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v14);
      goto LABEL_11;
    }
  }
  else
  {
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, L"HKCU", 4uLL, v39, &stringHkey._pszStringData);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 26;
      goto LABEL_7;
    }
  }
  v15 = 0;
LABEL_11:
  if ( v15 >= 0 )
  {
    memset(&onlineRegLocation, 0, sizeof(onlineRegLocation));
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &onlineRegLocation,
            (wchar_t *)L"%s\\%s",
            stringHkey._pszStringData,
            subKey);
    v15 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x58u,
        "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v17);
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&onlineRegLocation);
      goto LABEL_47;
    }
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&bstrOfflineRegLocation);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &bstrOfflineRegLocation,
      0LL);
    bstr_nothrow = wil::make_bstr_nothrow(&result, onlineRegLocation._pszStringData);
    v15 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *))(MEMORY[0] + 168LL))(
            0LL,
            bstr_nothrow->m_ptr,
            &bstrOfflineRegLocation);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&result);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Cu,
        "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v15);
LABEL_45:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&bstrOfflineRegLocation);
      goto LABEL_46;
    }
    memset(&offlineRegPath, 0, sizeof(offlineRegPath));
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &offlineRegPath,
            bstrOfflineRegLocation.m_ptr,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x60u,
        "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        v19);
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&offlineRegPath);
      goto LABEL_45;
    }
    memset(&hkeyToTrim, 0, sizeof(hkeyToTrim));
    if ( hkey == (HKEY__ *)-2147483646LL )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &hkeyToTrim,
              5uLL);
      v15 = v20;
      if ( v20 < 0 )
      {
        v28 = 103;
        goto LABEL_42;
      }
      pszStringData = hkeyToTrim._pszStringData;
      v22 = hkeyToTrim._pszStringData;
      v23 = 6LL;
      v24 = (char *)L"HKLM\\" - (char *)hkeyToTrim._pszStringData;
      do
      {
        v25 = v23 - 1;
        if ( v23 == 1 )
          break;
        v26 = *(wchar_t *)((char *)v22 + v24);
        if ( !v26 )
          break;
        *v22 = v26;
        --v23;
        ++v22;
      }
      while ( v25 );
      v27 = v23 == 0;
      hkeyToTrim._cchStringData = 5LL;
    }
    else
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &hkeyToTrim,
              4uLL);
      v15 = v20;
      if ( v20 < 0 )
      {
        v28 = 107;
        goto LABEL_42;
      }
      pszStringData = hkeyToTrim._pszStringData;
      v22 = hkeyToTrim._pszStringData;
      v29 = (char *)L"HKU\\" - (char *)hkeyToTrim._pszStringData;
      v30 = 5LL;
      do
      {
        v31 = v30 - 1;
        if ( v30 == 1 )
          break;
        v32 = *(wchar_t *)((char *)v22 + v29);
        if ( !v32 )
          break;
        *v22 = v32;
        --v30;
        ++v22;
      }
      while ( v31 );
      v27 = v30 == 0;
      hkeyToTrim._cchStringData = 4LL;
    }
    v33 = v22 - 1;
    if ( !v27 )
      v33 = v22;
    *v33 = 0;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
            &offlineRegPath,
            pszStringData) )
      MicrosoftTelemetryAssertTriggeredNoArgs((__int64)v35, v34, v36, v37);
    do
      ++v11;
    while ( offlineRegPath._pszStringData[v11] );
    v20 = _AllocStringWorker<CTCoAllocPolicy>(v35, v34, offlineRegPath._pszStringData, v11, v40, a4);
    v15 = v20;
    if ( v20 >= 0 )
    {
      v15 = 0;
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hkeyToTrim);
      goto LABEL_44;
    }
    v28 = 113;
LABEL_42:
    wil::details::in1diag3::Return_Hr(retaddr, v28, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v20);
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x54u, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v15);
LABEL_47:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&stringHkey);
  return (unsigned int)v15;
}
