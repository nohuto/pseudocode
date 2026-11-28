/*
 * XREFs of ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEA_W@Z @ 0x1801C8E08
 * Callers:
 *     UtcApi_GetContextProperty @ 0x180239720 (UtcApi_GetContextProperty.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1801D8880 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237BC4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetContextProperty(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        wchar_t **a3,
        __int64 a4)
{
  __int64 v5; // rbx
  int ContextProperty; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rdx
  int v10; // eax
  wchar_t *v12; // [rsp+20h] [rbp-50h] BYREF
  wchar_t *v13[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h]
  char *v15[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 && a3 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13[0]) = 0;
    v5 = *((_QWORD *)this + 110);
    std::wstring::wstring(v15, a2, (__int64)a3, a4);
    ContextProperty = Microsoft::Diagnostics::UifApiManager::GetContextProperty(v5, v15, v13);
    std::wstring::_Tidy_deallocate(v15);
    if ( ContextProperty >= 0 )
    {
      v12 = 0LL;
      v9 = (const wchar_t *)v13;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = v13[0];
      v10 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v12, v9);
      ContextProperty = v10;
      if ( v10 >= 0 )
      {
        *a3 = v12;
        std::wstring::_Tidy_deallocate((char **)v13);
        return 0LL;
      }
      v7 = (unsigned int)v10;
      v8 = 5307LL;
    }
    else
    {
      v7 = (unsigned int)ContextProperty;
      v8 = 5304LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    std::wstring::_Tidy_deallocate((char **)v13);
  }
  else
  {
    ContextProperty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)ContextProperty;
}
