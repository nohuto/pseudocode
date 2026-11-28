/*
 * XREFs of ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158844
 * Callers:
 *     ?SetProperty@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014CB80 (-SetProperty@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180156BD0 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSWubiIMEData::SetPinyinMixEnabled(CCHSWubiIMEData *this, char a2)
{
  int v4; // ebx
  _DWORD *v6[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-48h] BYREF

  v6[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *((_BYTE *)this + 75) )
  {
    v4 = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"PinyinMixEnable", a2);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 75) = a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v8[3] = (void *)7;
      v8[2] = 0LL;
      LOWORD(v8[0]) = 0;
      v6[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSWubiIMELogicSingleton,
        v6);
      std::wstring::_Tidy(v8, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
