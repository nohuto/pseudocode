/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180145F5C
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D1CD8 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1801465EC (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801531B8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18021D720 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  OLECHAR *v14; // rdi
  const char *v15; // r9
  OLECHAR *v16; // rsi
  const char *v17; // r9
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, BSTR *); // r14
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r8
  int v33; // eax
  int v34; // r14d
  LPVOID ppv; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+38h] [rbp-E0h] BYREF
  __int64 *v37; // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-D0h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-A8h]
  OLECHAR *v42; // [rsp+80h] [rbp-98h] BYREF
  OLECHAR *v43; // [rsp+88h] [rbp-90h] BYREF
  __int128 v44; // [rsp+90h] [rbp-88h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-78h]
  int v46[4]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-58h]
  __int128 v48; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v51; // [rsp+120h] [rbp+8h] BYREF
  int v52; // [rsp+138h] [rbp+20h] BYREF

  *a1 = -1;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
  try
  {
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v7);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v8;
    }
    LOWORD(v40) = 0;
    v11 = *(_QWORD *)ppv;
    *(_OWORD *)v46 = v40;
    v47 = v41;
    v48 = v40;
    v49 = v41;
    v44 = v40;
    v45 = v41;
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, int *))(v11 + 80))(
            ppv,
            &v44,
            &v48,
            &v40,
            v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v12);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
      return v13;
    }
    v14 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
    if ( !v14 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        v15);
    v43 = v14;
    v16 = SysAllocStringLen((const OLECHAR *)*a3, *((_DWORD *)a3 + 2));
    if ( !v16 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x39,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        v17);
    v42 = v16;
    v38 = 0LL;
    v18 = *(_QWORD *)ppv;
    v38 = 0LL;
    v19 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v18 + 56))(ppv, v14, &v38);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v19);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v42);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v43);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
      return v20;
    }
    v37 = 0LL;
    v21 = *v38;
    v37 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v21 + 112))(v38, 0LL, &v37);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v22);
      if ( v37 )
        (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      SysFreeString(v16);
      SysFreeString(v14);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
      return v23;
    }
    v52 = 0;
    v24 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v37 + 56))(v37, &v52);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v24);
      if ( v37 )
        (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      SysFreeString(v16);
      SysFreeString(v14);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
      return v25;
    }
    v26 = v52;
    if ( !v52 )
    {
      if ( v37 )
        (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
      if ( v38 )
        (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v42);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v43);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return 0LL;
    }
    while ( v6 <= v26 )
    {
      v36 = 0LL;
      LOWORD(v40) = 3;
      DWORD2(v40) = v6;
      v27 = *v37;
      v36 = 0LL;
      v44 = v40;
      v45 = v41;
      if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v27 + 64))(v37, &v44, &v36) < 0 )
        goto LABEL_72;
      bstrString[0] = 0LL;
      v28 = v36;
      v29 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v36 + 56LL);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
        bstrString,
        0LL);
      if ( v29(v28, bstrString) < 0 )
        goto LABEL_47;
      v30 = -1LL;
      do
        ++v30;
      while ( bstrString[0][v30] );
      v31 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
      v32 = v31;
      if ( v30 < v31 )
        v32 = v30;
      v33 = _o__wcsnicmp(*a3, bstrString[0], v32);
      if ( v33 )
        v34 = v33;
      else
        v34 = v31 - v30;
      if ( !v34 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 80LL))(v36, &v51) >= 0 )
        {
          *a1 = (_WORD)v51 != 0;
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
          if ( v36 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
          break;
        }
LABEL_47:
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
        goto LABEL_72;
      }
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
LABEL_72:
      if ( v36 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      ++v6;
      v26 = v52;
    }
    if ( v37 )
      (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
    if ( v38 )
      (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
    if ( v16 )
      SysFreeString(v16);
    if ( v14 )
      SysFreeString(v14);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                           v9);
  }
  return result;
}
