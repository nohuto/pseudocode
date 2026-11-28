/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting *this,
        HWND a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v7[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i si128; // [rsp+38h] [rbp-19h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i v10; // [rsp+68h] [rbp+17h] BYREF
  void *v11[4]; // [rsp+78h] [rbp+27h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v3 = 10LL;
  v4 = *((_QWORD *)this + 32);
  v5 = (_QWORD *)(v4 + 752);
  while ( *v5 )
  {
    ++v3;
    v5 += 4;
    if ( v3 > 0x13 )
    {
      LODWORD(v3) = -1;
      break;
    }
  }
  if ( (unsigned int)(v3 - 10) > 9 )
  {
    *(_BYTE *)(v4 + 299) = 1;
    *(_BYTE *)(*((_QWORD *)this + 32) + 300LL) = 0;
    *(_BYTE *)(*((_QWORD *)this + 32) + 301LL) = 0;
  }
  else
  {
    std::wstring::assign((void *)(v4 + 304), (void *)&PreviousValue);
    *(_QWORD *)(*((_QWORD *)this + 32) + 336LL) = 0LL;
    *(_DWORD *)(*((_QWORD *)this + 32) + 344LL) = 0;
    *(_WORD *)(*((_QWORD *)this + 32) + 348LL) = 111;
    *(_QWORD *)(*((_QWORD *)this + 32) + 352LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 32) + 360LL) = 0LL;
    std::wstring::assign((void *)(*((_QWORD *)this + 32) + 368LL), L"                                ");
    *(_DWORD *)(*((_QWORD *)this + 32) + 400LL) = v3;
    *(_BYTE *)(*((_QWORD *)this + 32) + 299LL) = 0;
    *(_BYTE *)(*((_QWORD *)this + 32) + 300LL) = 1;
    *(_BYTE *)(*((_QWORD *)this + 32) + 301LL) = 1;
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
  *(_BYTE *)(*((_QWORD *)this + 32) + 302LL) = 1;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v7[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  std::wstring::_Tidy(v11, 1, 0LL);
  return 0LL;
}
