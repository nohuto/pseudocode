/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting *this,
        HWND a2)
{
  _DWORD *v3[2]; // [rsp+20h] [rbp-29h] BYREF
  __m128i v4; // [rsp+30h] [rbp-19h] BYREF
  void *v5[4]; // [rsp+40h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+17h] BYREF
  void *v7[4]; // [rsp+70h] [rbp+27h] BYREF

  v3[1] = (_DWORD *)-2LL;
  *(_BYTE *)(*((_QWORD *)this + 32) + 302LL) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v7[3] = (void *)7;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  v4 = _mm_load_si128((const __m128i *)&_xmm);
  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v3[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v3);
  v3[0] = &v4;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v3);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  return 0LL;
}
