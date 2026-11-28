/*
 * XREFs of ?SetSmartSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168534
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800529E0 (-SetValue@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetSmartSelfLearningEnabled(CCHSPinyinIMEData *this, char a2)
{
  int v4; // ebx
  _DWORD *v6[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-48h] BYREF

  v6[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *((_BYTE *)this + 154) )
  {
    v4 = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableSmartSelfLearning", a2);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 154) = a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v8[3] = (void *)7;
      v8[2] = 0LL;
      LOWORD(v8[0]) = 0;
      v6[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v6);
      std::wstring::_Tidy(v8, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
