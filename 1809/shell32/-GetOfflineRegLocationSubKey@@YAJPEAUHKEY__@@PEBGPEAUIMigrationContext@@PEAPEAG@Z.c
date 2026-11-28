/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FA210
 * Callers:
 *     SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x18011BD90 (SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003133C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180031430 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180210278 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        char **a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  BSTR *bstr_nothrow; // rax
  int v15; // eax
  int v16; // eax
  wchar_t *v17; // r14
  wchar_t *v18; // rcx
  __int64 v19; // rdx
  signed __int64 v20; // rax
  __int64 v21; // r8
  wchar_t v22; // r9
  bool v23; // zf
  __int64 v24; // rdx
  signed __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdx
  wchar_t v28; // r8
  wchar_t *v29; // rax
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rbx
  _WORD *v32; // r15
  unsigned __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v37; // [rsp+20h] [rbp-49h]
  __int64 v38; // [rsp+20h] [rbp-49h]
  char *v39; // [rsp+30h] [rbp-39h] BYREF
  __int64 v40; // [rsp+38h] [rbp-31h]
  __int64 v41; // [rsp+40h] [rbp-29h]
  wchar_t *Str; // [rsp+48h] [rbp-21h] BYREF
  __int64 v43; // [rsp+50h] [rbp-19h]
  __int64 v44; // [rsp+58h] [rbp-11h]
  void *v45; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v46; // [rsp+68h] [rbp-1h]
  __int64 v47; // [rsp+70h] [rbp+7h]
  const OLECHAR *v48[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  BSTR v50; // [rsp+D0h] [rbp+67h] BYREF
  struct IMigrationContext *v51; // [rsp+E0h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+E8h] [rbp+7Fh] BYREF

  v51 = a3;
  *a4 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, struct IMigrationContext **))(MEMORY[0] + 152LL))(0LL, &v51) < 0
    || (_WORD)v51 != 0xFFFF )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v39 = 0LL;
  v9 = -1LL;
  v40 = -1LL;
  v41 = -1LL;
  if ( a1 == HKEY_LOCAL_MACHINE )
  {
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, L"HKLM", 4uLL, v37, &v39);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_11;
    v12 = 22LL;
  }
  else
  {
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, L"HKCU", 4uLL, v37, &v39);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_11;
    v12 = 26LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
LABEL_11:
    memset(v48, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v48,
            (__int64)L"%s\\%s",
            v39,
            a2);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v13);
LABEL_51:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
      goto LABEL_52;
    }
    v50 = 0LL;
    bstr_nothrow = wil::make_bstr_nothrow(&bstrString, v48[0]);
    v11 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR *))(MEMORY[0] + 168LL))(0LL, *bstr_nothrow, &v50);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        104LL,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_49;
    }
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v45,
            (__int64)v50,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v15);
LABEL_48:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
LABEL_49:
      if ( v50 )
        SysFreeString(v50);
      goto LABEL_51;
    }
    Str = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    if ( a1 == HKEY_LOCAL_MACHINE )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&Str,
              5uLL);
      v11 = v16;
      if ( v16 < 0 )
      {
        v24 = 115LL;
        goto LABEL_46;
      }
      v17 = Str;
      v18 = Str;
      v19 = 6LL;
      v20 = (char *)L"HKLM\\" - (char *)Str;
      do
      {
        v21 = v19 - 1;
        if ( v19 == 1 )
          break;
        v22 = *(wchar_t *)((char *)v18 + v20);
        if ( !v22 )
          break;
        *v18 = v22;
        --v19;
        ++v18;
      }
      while ( v21 );
      v23 = v19 == 0;
      v43 = 5LL;
    }
    else
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&Str,
              4uLL);
      v11 = v16;
      if ( v16 < 0 )
      {
        v24 = 119LL;
        goto LABEL_46;
      }
      v17 = Str;
      v18 = Str;
      v25 = (char *)L"HKU\\" - (char *)Str;
      v26 = 5LL;
      do
      {
        v27 = v26 - 1;
        if ( v26 == 1 )
          break;
        v28 = *(wchar_t *)((char *)v18 + v25);
        if ( !v28 )
          break;
        *v18 = v28;
        --v26;
        ++v18;
      }
      while ( v27 );
      v23 = v26 == 0;
      v43 = 4LL;
    }
    v29 = v18 - 1;
    if ( !v23 )
      v29 = v18;
    *v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
    v30 = v46;
    v31 = 0LL;
    v32 = v45;
    if ( !v46 )
      goto LABEL_40;
    do
    {
      if ( !wcschr(v17, v32[v31]) )
        break;
      ++v31;
    }
    while ( v31 < v30 );
    if ( v31 )
    {
      v33 = v30 - v31;
      memmove_0(v32, &v32[v31], 2 * v33 + 2);
      v46 = v33;
    }
    else
    {
LABEL_40:
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    do
      ++v9;
    while ( v32[v9] );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v35, v34, v32, v9, v38, a4);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v11 = 0;
LABEL_47:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
      goto LABEL_48;
    }
    v24 = 125LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    96LL,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v11);
LABEL_52:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)v11;
}
