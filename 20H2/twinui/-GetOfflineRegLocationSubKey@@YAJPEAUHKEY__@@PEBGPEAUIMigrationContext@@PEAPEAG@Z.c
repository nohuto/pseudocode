/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803CAC1C
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803CB30C (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045C68 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046B6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B058 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803CA634 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1803CB110 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1803CB1DC (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 */

__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *bstr_nothrow; // rax
  int v15; // eax
  int v16; // eax
  _WORD *v17; // rdx
  _WORD *v18; // rcx
  __int64 v19; // rax
  char *v20; // r8
  __int64 v21; // r10
  __int16 v22; // r9
  bool v23; // zf
  __int64 v24; // rdx
  char *v25; // rax
  __int64 v26; // rsi
  __int64 v27; // r9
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
  BSTR v43; // [rsp+D0h] [rbp+67h] BYREF
  struct IMigrationContext *v44; // [rsp+E0h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+E8h] [rbp+7Fh] BYREF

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
      v12 = 24LL;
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
      v12 = 28LL;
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
        (void *)0x5A,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v13);
LABEL_49:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v41);
      goto LABEL_50;
    }
    v43 = 0LL;
    bstr_nothrow = (_QWORD *)wil::make_bstr_nothrow(&bstrString, v41[0]);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, BSTR *))(MEMORY[0] + 168LL))(0LL, *bstr_nothrow, &v43);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_47;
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
        (void *)0x62,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v15);
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
LABEL_47:
      if ( v43 )
        SysFreeString(v43);
      goto LABEL_49;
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
        v24 = 105LL;
        goto LABEL_44;
      }
      v17 = v37;
      v18 = v37;
      v19 = 6LL;
      v20 = (char *)((char *)L"HKLM\\" - (char *)v37);
      while ( 1 )
      {
        v21 = v19;
        if ( !--v19 )
          break;
        v22 = *(_WORD *)((char *)v18 + (_QWORD)v20);
        if ( !v22 )
          break;
        *v18++ = v22;
      }
      v23 = v21 == 0;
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
        v24 = 109LL;
        goto LABEL_44;
      }
      v17 = v37;
      v18 = v37;
      v25 = (char *)((char *)L"HKU\\" - (char *)v37);
      v26 = 5LL;
      while ( 1 )
      {
        v27 = v26;
        if ( !--v26 )
          break;
        v20 = (char *)*(unsigned __int16 *)((char *)v18 + (_QWORD)v25);
        if ( !(_WORD)v20 )
          break;
        *v18++ = (_WORD)v20;
      }
      v23 = v27 == 0;
      v38 = 4LL;
    }
    v28 = v18 - 1;
    if ( !v23 )
      v28 = v18;
    *v28 = 0;
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
                            v40,
                            v17,
                            v20) != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    do
      ++v7;
    while ( v40[0][v7] );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v30, v29, v40[0], v7, v33, (void **)a4);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v11 = 0;
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      goto LABEL_46;
    }
    v24 = 115LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v11);
LABEL_50:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)v11;
}
