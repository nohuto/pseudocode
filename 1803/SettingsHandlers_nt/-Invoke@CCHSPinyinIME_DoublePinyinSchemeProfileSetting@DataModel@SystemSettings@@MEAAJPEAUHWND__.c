/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x180170AE8 (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *this,
        HWND a2)
{
  void *v3; // rdx
  unsigned int v4; // eax
  void *v5; // rdx
  __int64 v6; // rdx
  int v7; // ecx
  _DWORD *v9[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v10; // [rsp+38h] [rbp-19h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v9[1] = (_DWORD *)-2LL;
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
    std::wstring::assign((void *)(*((_QWORD *)this + 36) + 304LL), v3);
  *(_QWORD *)(*((_QWORD *)this + 36) + 336LL) = 0LL;
  v4 = *((_DWORD *)this + 60);
  if ( v4 > 2 )
    v4 = 0;
  *(_DWORD *)(*((_QWORD *)this + 36) + 344LL) = v4;
  *(_WORD *)(*((_QWORD *)this + 36) + 348LL) = *((_WORD *)this + 122);
  *(_QWORD *)(*((_QWORD *)this + 36) + 352LL) = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 36) + 360LL) = 0LL;
  v5 = (void *)*((_QWORD *)this + 31);
  if ( v5 )
    std::wstring::assign((void *)(*((_QWORD *)this + 36) + 368LL), v5);
  if ( !(unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                           *((unsigned int *)this + 68),
                           *((_QWORD *)this + 36)) )
    v7 = 0;
  *(_DWORD *)(v6 + 400) = v7;
  *(_BYTE *)(*((_QWORD *)this + 36) + 404LL) = *((_BYTE *)this + 276);
  *(_BYTE *)(*((_QWORD *)this + 36) + 405LL) = *((_BYTE *)this + 277);
  *(_BYTE *)(*((_QWORD *)this + 36) + 406LL) = *((_BYTE *)this + 278);
  *(_BYTE *)(*((_QWORD *)this + 36) + 299LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 36) + 300LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 36) + 301LL) = *(_DWORD *)(*((_QWORD *)this + 36) + 344LL) == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v9[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  v9[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  return 0LL;
}
