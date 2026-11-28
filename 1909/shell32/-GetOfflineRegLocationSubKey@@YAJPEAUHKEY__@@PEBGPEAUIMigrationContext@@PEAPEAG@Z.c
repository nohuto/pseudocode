/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FA960
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180212D84 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1804FACCC (-GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        char **a4)
{
  unsigned __int64 v7; // rsi
  int StringHkey; // eax
  int v9; // ebx
  int v10; // eax
  BSTR *bstr_nothrow; // rax
  int v12; // eax
  int v13; // eax
  wchar_t *v14; // r15
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  signed __int64 v17; // rax
  __int64 v18; // r8
  wchar_t v19; // r9
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rdi
  signed __int64 v23; // rax
  __int64 v24; // rdx
  wchar_t v25; // r8
  wchar_t *v26; // rax
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rbx
  _WORD *v29; // r14
  unsigned __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v34; // [rsp+20h] [rbp-59h]
  wchar_t *Str; // [rsp+30h] [rbp-49h] BYREF
  __int64 v36; // [rsp+38h] [rbp-41h]
  __int64 v37; // [rsp+40h] [rbp-39h]
  void *v38; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-29h]
  __int64 v40; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v41; // [rsp+60h] [rbp-19h] BYREF
  __int64 v42; // [rsp+68h] [rbp-11h]
  __int64 v43; // [rsp+70h] [rbp-9h]
  BSTR bstrString; // [rsp+78h] [rbp-1h] BYREF
  const OLECHAR *v45[10]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  struct IMigrationContext *v47; // [rsp+F0h] [rbp+77h] BYREF
  BSTR v48; // [rsp+F8h] [rbp+7Fh] BYREF

  v47 = a3;
  *a4 = 0LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, struct IMigrationContext **))(MEMORY[0] + 152LL))(0LL, &v47) < 0
    || (_WORD)v47 != 0xFFFF )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  v42 = -1LL;
  v43 = -1LL;
  StringHkey = GetStringHkey(a1, &v41);
  v9 = StringHkey;
  if ( StringHkey >= 0 )
  {
    memset(v45, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v45,
            (__int64)L"%s\\%s",
            v41,
            a2);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v10);
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v45);
      goto LABEL_47;
    }
    v48 = 0LL;
    bstr_nothrow = wil::make_bstr_nothrow(&bstrString, v45[0]);
    v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR *))(MEMORY[0] + 168LL))(0LL, *bstr_nothrow, &v48);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_44;
    }
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v38,
            (__int64)v48,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v12);
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
LABEL_44:
      if ( v48 )
        SysFreeString(v48);
      goto LABEL_46;
    }
    Str = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( a1 == HKEY_LOCAL_MACHINE )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&Str,
              5uLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v21 = 103LL;
        goto LABEL_41;
      }
      v14 = Str;
      v15 = Str;
      v16 = 6LL;
      v17 = (char *)L"HKLM\\" - (char *)Str;
      do
      {
        v18 = v16 - 1;
        if ( v16 == 1 )
          break;
        v19 = *(wchar_t *)((char *)v15 + v17);
        if ( !v19 )
          break;
        *v15 = v19;
        --v16;
        ++v15;
      }
      while ( v18 );
      v20 = v16 == 0;
      v36 = 5LL;
    }
    else
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&Str,
              4uLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v21 = 107LL;
        goto LABEL_41;
      }
      v14 = Str;
      v15 = Str;
      v22 = 5LL;
      v23 = (char *)L"HKU\\" - (char *)Str;
      do
      {
        v24 = v22 - 1;
        if ( v22 == 1 )
          break;
        v25 = *(wchar_t *)((char *)v15 + v23);
        if ( !v25 )
          break;
        *v15 = v25;
        --v22;
        ++v15;
      }
      while ( v24 );
      v20 = v22 == 0;
      v36 = 4LL;
    }
    v26 = v15 - 1;
    if ( !v20 )
      v26 = v15;
    *v26 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v38);
    v27 = v39;
    v28 = 0LL;
    v29 = v38;
    if ( !v39 )
      goto LABEL_35;
    do
    {
      if ( !wcschr(v14, v29[v28]) )
        break;
      ++v28;
    }
    while ( v28 < v27 );
    if ( v28 )
    {
      v30 = v27 - v28;
      memmove_0(v29, &v29[v28], 2 * v30 + 2);
      v39 = v30;
    }
    else
    {
LABEL_35:
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    do
      ++v7;
    while ( v29[v7] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v32, v31, v29, v7, v34, a4);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v9 = 0;
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
      goto LABEL_43;
    }
    v21 = 113LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)StringHkey);
LABEL_47:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  return (unsigned int)v9;
}
