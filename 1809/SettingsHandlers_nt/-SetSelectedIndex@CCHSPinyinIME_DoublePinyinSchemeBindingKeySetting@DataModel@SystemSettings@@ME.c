/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDoublePinyinSchemeBinding@CCHSPinyinIMEData@@QEAAJ_KG@Z @ 0x180166954 (-SetDoublePinyinSchemeBinding@CCHSPinyinIMEData@@QEAAJ_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __m128i *p_si128; // [rsp+28h] [rbp-29h] BYREF
  _DWORD *v9[2]; // [rsp+30h] [rbp-21h] BYREF
  __m128i v10; // [rsp+40h] [rbp-11h] BYREF
  void *v11[4]; // [rsp+50h] [rbp-1h] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh] BYREF
  void *v13[4]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v9[1] = (_DWORD *)-2LL;
  *(_QWORD *)(*((_QWORD *)this + 37) + 368LL) = a2;
  v2 = *((_QWORD *)this + 37);
  v3 = *(_QWORD *)(v2 + 360);
  v4 = *(_QWORD *)(v2 + 368);
  if ( (unsigned __int64)(v3 - 1) <= 0x1F && (unsigned __int64)(v4 - 1) <= 0x1A )
  {
    _mm_lfence();
    v5 = CCHSPinyinIMEData::SetDoublePinyinSchemeBinding(*((CCHSPinyinIMEData **)this + 37), v3 - 1, *off_1802B6080[v4]);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        10109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v13[3] = (void *)7;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    v11[3] = (void *)7;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    p_si128 = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    v9[0] = &v10;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v9);
    std::wstring::_Tidy(v11, 1, 0LL);
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  return 0LL;
}
