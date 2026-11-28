/*
 * XREFs of ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEA_W@Z @ 0x1800D5AAC
 * Callers:
 *     UtcApi_GetContextProperty @ 0x1801DA9E0 (UtcApi_GetContextProperty.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1800E9354 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8F40 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetContextProperty(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        wchar_t **a3)
{
  __int64 v4; // rbx
  unsigned int ContextProperty; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  const wchar_t *v8; // rdx
  int v9; // eax
  wchar_t *v11[2]; // [rsp+20h] [rbp-60h] BYREF
  wchar_t *v12[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  char v14[32]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v11[1] = (wchar_t *)-2LL;
  if ( !a2 || !a3 )
  {
    ContextProperty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return ContextProperty;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12[0]) = 0;
  v4 = *((_QWORD *)this + 110);
  std::wstring::wstring(v14, a2);
  ContextProperty = Microsoft::Diagnostics::UifApiManager::GetContextProperty(v4, v14, v12);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( (ContextProperty & 0x80000000) == 0 )
  {
    v11[0] = 0LL;
    v8 = (const wchar_t *)v12;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = v12[0];
    v9 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v11, v8);
    ContextProperty = v9;
    if ( v9 >= 0 )
    {
      *a3 = v11[0];
      ContextProperty = 0;
      goto LABEL_11;
    }
    v6 = (unsigned int)v9;
    v7 = 4532LL;
  }
  else
  {
    v6 = ContextProperty;
    v7 = 4529LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v6);
LABEL_11:
  std::wstring::_Tidy_deallocate((__int64)v12);
  return ContextProperty;
}
