/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v6[2]; // [rsp+20h] [rbp-59h] BYREF
  __m128i v7; // [rsp+30h] [rbp-49h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v9; // [rsp+60h] [rbp-19h] BYREF
  void *v10[4]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h] BYREF
  void *v12[4]; // [rsp+A0h] [rbp+27h] BYREF

  v6[1] = (_DWORD *)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v9 = _mm_load_si128((const __m128i *)&_xmm);
  v10[3] = (void *)7;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  v7 = _mm_load_si128((const __m128i *)&_xmm);
  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v3 = *((_QWORD *)this + 32);
  if ( *(_BYTE *)(v3 + 173) != 1 )
  {
    *(_BYTE *)(v3 + 173) = 1;
    v3 = *((_QWORD *)this + 32);
  }
  v4 = *(_QWORD *)(v3 + 264);
  *(_QWORD *)(v3 + 208) = *(_QWORD *)(v3 + 256);
  *(_QWORD *)(*((_QWORD *)this + 32) + 216LL) = v4;
  *(_DWORD *)(*((_QWORD *)this + 32) + 224LL) = *(_DWORD *)(*((_QWORD *)this + 32) + 272LL);
  *(_BYTE *)(*((_QWORD *)this + 32) + 174LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 32) + 175LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 32) + 200LL) = 1;
  v6[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v6);
  v6[0] = &v9;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v6);
  v6[0] = &v7;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v6);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  return 0LL;
}
