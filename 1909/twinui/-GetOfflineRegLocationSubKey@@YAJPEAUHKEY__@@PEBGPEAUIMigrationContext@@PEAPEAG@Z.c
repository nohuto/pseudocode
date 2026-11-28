/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x180403700
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403DE8 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C2C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1801505E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804030E4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x180403BF8 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180403CC0 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *bstr_nothrow; // rax
  int v15; // eax
  int v16; // eax
  _WORD *v17; // rcx
  __int64 v18; // r8
  char *v19; // rax
  __int64 v20; // r9
  __int16 v21; // r10
  bool v22; // zf
  __int64 v23; // rdx
  char *v24; // rax
  __int64 v25; // rdi
  __int64 v26; // r8
  __int16 v27; // r9
  _WORD *v28; // rax
  __int64 v29; // rdx
  void *v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-49h]
  __int64 v33; // [rsp+20h] [rbp-49h]
  void *v34; // [rsp+30h] [rbp-39h] BYREF
  __int64 v35; // [rsp+38h] [rbp-31h]
  __int64 v36; // [rsp+40h] [rbp-29h]
  _WORD *v37; // [rsp+48h] [rbp-21h] BYREF
  __int64 v38; // [rsp+50h] [rbp-19h]
  __int64 v39; // [rsp+58h] [rbp-11h]
  const unsigned __int16 *v40[3]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v41[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  OLECHAR *v43; // [rsp+D0h] [rbp+67h] BYREF
  struct IMigrationContext *v44; // [rsp+E0h] [rbp+77h] BYREF
  OLECHAR *v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v44 = a3;
  *a4 = 0LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, struct IMigrationContext **))(MEMORY[0] + 152LL))(0LL, &v44) < 0
    || (_WORD)v44 != 0xFFFF )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  v34 = 0LL;
  if ( a1 == HKEY_LOCAL_MACHINE )
  {
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, L"HKLM", 4uLL, v32, &v34);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 22LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_11;
    }
  }
  else
  {
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, L"HKCU", 4uLL, v32, &v34);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 26LL;
      goto LABEL_7;
    }
  }
  v11 = 0;
LABEL_11:
  if ( v11 >= 0 )
  {
    memset(v41, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v41,
            (__int64)L"%s\\%s",
            v34,
            a2);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v13);
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v41);
      goto LABEL_47;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v43);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v43,
      0LL);
    bstr_nothrow = (_QWORD *)wil::make_bstr_nothrow(&v45, v41[0]);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, OLECHAR **))(MEMORY[0] + 168LL))(0LL, *bstr_nothrow, &v43);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v11);
LABEL_45:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
      goto LABEL_46;
    }
    memset(v40, 0, sizeof(v40));
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v40,
            (__int64)v43,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v15);
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
      goto LABEL_45;
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    if ( a1 == HKEY_LOCAL_MACHINE )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v37,
              5uLL);
      v11 = v16;
      if ( v16 < 0 )
      {
        v23 = 103LL;
        goto LABEL_42;
      }
      v17 = v37;
      v18 = 6LL;
      v19 = (char *)((char *)L"HKLM\\" - (char *)v37);
      do
      {
        v20 = v18 - 1;
        if ( v18 == 1 )
          break;
        v21 = *(_WORD *)((char *)v17 + (_QWORD)v19);
        if ( !v21 )
          break;
        *v17 = v21;
        --v18;
        ++v17;
      }
      while ( v20 );
      v22 = v18 == 0;
      v38 = 5LL;
    }
    else
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v37,
              4uLL);
      v11 = v16;
      if ( v16 < 0 )
      {
        v23 = 107LL;
        goto LABEL_42;
      }
      v17 = v37;
      v24 = (char *)((char *)L"HKU\\" - (char *)v37);
      v25 = 5LL;
      do
      {
        v26 = v25 - 1;
        if ( v25 == 1 )
          break;
        v27 = *(_WORD *)((char *)v17 + (_QWORD)v24);
        if ( !v27 )
          break;
        *v17 = v27;
        --v25;
        ++v17;
      }
      while ( v26 );
      v22 = v25 == 0;
      v38 = 4LL;
    }
    v28 = v17 - 1;
    if ( !v22 )
      v28 = v17;
    *v28 = 0;
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(v40) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    do
      ++v7;
    while ( v40[0][v7] );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v30, v29, v40[0], v7, v33, (void **)a4);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v11 = 0;
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      goto LABEL_44;
    }
    v23 = 113LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v11);
LABEL_47:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)v11;
}
