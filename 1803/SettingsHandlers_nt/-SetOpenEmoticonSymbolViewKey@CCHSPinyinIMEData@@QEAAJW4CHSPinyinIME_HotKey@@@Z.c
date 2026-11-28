/*
 * XREFs of ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x18015819C
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D2E0 (-SetSelectedIndex@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801582AC (-SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18015D6B4 (-_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKey(CCHSPinyinIMEData *a1, unsigned int a2)
{
  int v4; // edi
  unsigned int v5; // r8d
  _DWORD *v7[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-48h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *((_DWORD *)a1 + 34) )
  {
    if ( a2 > 1 )
    {
      if ( a2 - 2 > 0x11 )
      {
        if ( a2 == 20 )
        {
          v5 = 87;
        }
        else
        {
          if ( a2 - 21 > 1 )
            return (unsigned int)-2147418113;
          v5 = a2 + 68;
        }
      }
      else
      {
        v5 = a2 + 66;
      }
    }
    else
    {
      v5 = a2 + 65;
    }
    v4 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"OpenEmoticonSymbolViewKey", v5);
    if ( v4 >= 0 )
    {
      *((_DWORD *)a1 + 34) = a2;
      CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(a1);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v9[3] = (void *)7;
      v9[2] = 0LL;
      LOWORD(v9[0]) = 0;
      v7[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v7);
      std::wstring::_Tidy(v9, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
