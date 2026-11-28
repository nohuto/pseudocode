/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014BE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v5[3]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v6; // [rsp+40h] [rbp-11h] BYREF
  void *v7[4]; // [rsp+50h] [rbp-1h] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh] BYREF
  void *v9[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v5[1] = (_DWORD *)-2LL;
  v5[2] = (_DWORD *)a2;
  if ( *(_DWORD *)a2 == 25 && *(_DWORD *)(a1 + 304) == *(_DWORD *)(a2 + 8) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 320) + 352LL) = *(_DWORD *)(a1 + 272);
    *(_WORD *)(*(_QWORD *)(a1 + 320) + 356LL) = *(_WORD *)(a1 + 276);
    std::wstring::assign((void *)(*(_QWORD *)(a1 + 320) + 376LL), *(void **)(a1 + 280));
    *(_BYTE *)(*(_QWORD *)(a1 + 320) + 309LL) = *(_DWORD *)(*(_QWORD *)(a1 + 320) + 352LL) == 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v6 = _mm_load_si128((const __m128i *)&_xmm);
    v7[3] = (void *)7;
    v7[2] = 0LL;
    LOWORD(v7[0]) = 0;
    v5[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v5);
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v5);
    std::wstring::_Tidy(v7, 1, 0LL);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
