/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18016F63C (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *this,
        HWND a2)
{
  void *v3; // rdx
  unsigned int v4; // eax
  void *v5; // rdx
  __int64 v6; // rdx
  int v7; // ecx
  _DWORD *v9[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v10; // [rsp+38h] [rbp-19h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v9[1] = (_DWORD *)-2LL;
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
    std::wstring::assign((void *)(*((_QWORD *)this + 36) + 312LL), v3);
  *(_QWORD *)(*((_QWORD *)this + 36) + 344LL) = 0LL;
  v4 = *((_DWORD *)this + 60);
  if ( v4 > 2 )
    v4 = 0;
  *(_DWORD *)(*((_QWORD *)this + 36) + 352LL) = v4;
  *(_WORD *)(*((_QWORD *)this + 36) + 356LL) = *((_WORD *)this + 122);
  *(_QWORD *)(*((_QWORD *)this + 36) + 360LL) = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 36) + 368LL) = 0LL;
  v5 = (void *)*((_QWORD *)this + 31);
  if ( v5 )
    std::wstring::assign((void *)(*((_QWORD *)this + 36) + 376LL), v5);
  if ( !(unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(*((unsigned int *)this + 68)) )
    v7 = 0;
  *(_DWORD *)(v6 + 408) = v7;
  *(_BYTE *)(*((_QWORD *)this + 36) + 412LL) = *((_BYTE *)this + 276);
  *(_BYTE *)(*((_QWORD *)this + 36) + 413LL) = *((_BYTE *)this + 277);
  *(_BYTE *)(*((_QWORD *)this + 36) + 414LL) = *((_BYTE *)this + 278);
  *(_BYTE *)(*((_QWORD *)this + 36) + 307LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 36) + 308LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 36) + 309LL) = *(_DWORD *)(*((_QWORD *)this + 36) + 352LL) == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v9[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  v9[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  return 0LL;
}
