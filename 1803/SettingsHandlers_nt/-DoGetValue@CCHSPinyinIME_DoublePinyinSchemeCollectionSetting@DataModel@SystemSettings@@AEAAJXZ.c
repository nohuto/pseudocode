/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180131E54
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134ED0 (-DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18015737C (-SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180170644 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x180170AE8 (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this)
{
  __int64 v2; // r14
  char v3; // si
  __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // rdi
  unsigned int v7; // edx
  unsigned int v8; // r10d
  _QWORD *v9; // r8
  int v10; // ebx
  _DWORD *v12[2]; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h] BYREF
  void *v14[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v15; // [rsp+58h] [rbp-9h]
  void *v16[5]; // [rsp+60h] [rbp-1h] BYREF

  v12[1] = (_DWORD *)-2LL;
  *((_DWORD *)this + 248) = 0;
  v2 = *(int *)(*((_QWORD *)this + 33) + 408LL);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    v6 = v5;
    if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                            (unsigned int)v5,
                            v4)
      && v7 != 2 )
    {
      v9 = (_QWORD *)(*((_QWORD *)this + 33) + 32 * (v7 + 13LL));
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      v14[1] = (void *)7;
      v14[0] = 0LL;
      si128.m128i_i16[0] = 0;
      v15 = 0LL;
      v16[3] = (void *)7;
      v16[2] = 0LL;
      LOWORD(v16[0]) = 0;
      v16[4] = 0LL;
      if ( (int)SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme(
                  (unsigned int)v2,
                  v8,
                  v9,
                  &si128) >= 0 )
      {
        if ( v6 == v2 )
          v3 = 1;
        (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *, __m128i *))(*(_QWORD *)this + 304LL))(
          this,
          &si128);
      }
      std::wstring::_Tidy(v16, 1, 0LL);
      std::wstring::_Tidy((void **)&si128, 1, 0LL);
    }
    v4 = v6 + 1;
    v5 = v6 + 1;
  }
  while ( (unsigned __int64)(v6 + 1) < 0x14 );
  if ( v3 )
  {
    return 0;
  }
  else
  {
    v10 = CCHSPinyinIMEData::SetDoublePinyinSchemeDefaultType(*((_QWORD *)this + 33), 0LL);
    if ( v10 >= 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v16[0] = (void *)7;
      v15 = 0LL;
      LOWORD(v14[0]) = 0;
      v12[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v12);
      std::wstring::_Tidy(v14, 1, 0LL);
    }
  }
  return (unsigned int)v10;
}
