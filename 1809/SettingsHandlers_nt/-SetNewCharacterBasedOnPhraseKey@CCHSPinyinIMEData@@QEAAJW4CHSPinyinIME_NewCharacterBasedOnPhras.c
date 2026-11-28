/*
 * XREFs of ?SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhraseKey@@@Z @ 0x180167800
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158D60 (-SetProperty@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetNewCharacterBasedOnPhraseKey(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  bool v5; // cl
  bool v6; // cl
  _DWORD *v8[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v10[4]; // [rsp+40h] [rbp-48h] BYREF

  v8[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *(_DWORD *)(a1 + 128) )
  {
    if ( a2 <= 2 )
    {
      v4 = _SetDWORDValueInSubKey(
             L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
             L"Character input based on a phrase",
             a2);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a1 + 128) = a2;
        v5 = (*(_DWORD *)(a1 + 124) & 0xF00) == 0;
        if ( a2 == 1 )
          v5 = 1;
        isCHSPinyinIME_HotKeys_MinusEqual_Used = v5;
        v6 = (*(_BYTE *)(a1 + 124) & 0xF) == 0;
        if ( a2 == 2 )
          v6 = 1;
        isCHSPinyinIME_HotKeys_SquareBracket_Used = v6;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v10[3] = (void *)7;
        v10[2] = 0LL;
        LOWORD(v10[0]) = 0;
        v8[0] = &si128;
        SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
          (__int64)&g_CHSPinyinIMELogicSingleton,
          v8);
        std::wstring::_Tidy(v10, 1, 0LL);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v4;
}
