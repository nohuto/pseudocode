/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180141F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting *this,
        HWND a2)
{
  __int64 v2; // rax
  _DWORD *v4[2]; // [rsp+20h] [rbp-59h] BYREF
  __m128i v5; // [rsp+30h] [rbp-49h] BYREF
  void *v6[4]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v7; // [rsp+60h] [rbp-19h] BYREF
  void *v8[4]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h] BYREF
  void *v10[4]; // [rsp+A0h] [rbp+27h] BYREF

  v4[1] = (_DWORD *)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10[3] = (void *)7;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  v7 = _mm_load_si128((const __m128i *)&_xmm);
  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v5 = _mm_load_si128((const __m128i *)&_xmm);
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v2 = *((_QWORD *)this + 32);
  if ( *(_BYTE *)(v2 + 165) != 1 )
  {
    *(_BYTE *)(v2 + 165) = 1;
    v2 = *((_QWORD *)this + 32);
  }
  *(_QWORD *)(v2 + 200) = &PreviousValue;
  *(_QWORD *)(*((_QWORD *)this + 32) + 208LL) = &PreviousValue;
  *(_DWORD *)(*((_QWORD *)this + 32) + 216LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 32) + 166LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 32) + 167LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 32) + 192LL) = 0;
  v4[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v4);
  v4[0] = &v7;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v4);
  v4[0] = &v5;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  return 0LL;
}
