/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013E6DC
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180141770 (-DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801669A4 (-SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18016F1A8 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18016F63C (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this)
{
  __int64 v2; // r14
  char v3; // si
  unsigned __int64 i; // rbx
  _QWORD *v5; // r8
  int v6; // ebx
  _DWORD *v8[2]; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h] BYREF
  void *v10[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-9h]
  void *v12[5]; // [rsp+60h] [rbp-1h] BYREF

  v8[1] = (_DWORD *)-2LL;
  *((_DWORD *)this + 248) = 0;
  v2 = *(int *)(*((_QWORD *)this + 33) + 416LL);
  v3 = 0;
  for ( i = 0LL; i < 0x14; ++i )
  {
    if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid((unsigned int)i)
      && (_DWORD)i != 2 )
    {
      v5 = (_QWORD *)(32LL * (unsigned int)i + *((_QWORD *)this + 33) + 424LL);
      if ( v5[3] >= 8uLL )
        v5 = (_QWORD *)*v5;
      v10[1] = (void *)7;
      v10[0] = 0LL;
      si128.m128i_i16[0] = 0;
      v11 = 0LL;
      v12[3] = (void *)7;
      v12[2] = 0LL;
      LOWORD(v12[0]) = 0;
      v12[4] = 0LL;
      if ( (int)SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme(
                  (unsigned int)v2,
                  (unsigned int)i,
                  v5,
                  &si128) >= 0 )
      {
        if ( i == v2 )
          v3 = 1;
        (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *, __m128i *))(*(_QWORD *)this + 304LL))(
          this,
          &si128);
      }
      std::wstring::_Tidy(v12, 1, 0LL);
      std::wstring::_Tidy((void **)&si128, 1, 0LL);
    }
  }
  if ( v3 )
  {
    return 0;
  }
  else
  {
    v6 = CCHSPinyinIMEData::SetDoublePinyinSchemeDefaultType(*((_QWORD *)this + 33), 0LL);
    if ( v6 >= 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12[0] = (void *)7;
      v11 = 0LL;
      LOWORD(v10[0]) = 0;
      v8[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v8);
      std::wstring::_Tidy(v10, 1, 0LL);
    }
  }
  return (unsigned int)v6;
}
