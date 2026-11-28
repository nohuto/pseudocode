/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014DD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@PEBG@Z @ 0x180166A00 (-SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeTy.c)
 *     ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016F4D0 (-GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *this,
        HWND a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx
  int RegistrySchemeFromSerializedScheme; // edi
  void **v6; // r8
  _DWORD *v8[2]; // [rsp+38h] [rbp-19h] BYREF
  void *Src[3]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+Fh]
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v12[4]; // [rsp+78h] [rbp+27h] BYREF

  v8[1] = (_DWORD *)-2LL;
  v3 = *((_QWORD *)this + 32);
  v4 = (_QWORD *)(v3 + 312);
  if ( *(_QWORD *)(v3 + 336) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v10 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  RegistrySchemeFromSerializedScheme = SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(
                                         v4,
                                         Src);
  if ( RegistrySchemeFromSerializedScheme >= 0 )
  {
    v6 = Src;
    if ( v10 >= 8 )
      v6 = (void **)Src[0];
    RegistrySchemeFromSerializedScheme = CCHSPinyinIMEData::SetDoublePinyinSchemeRegistryScheme(
                                           *((_QWORD *)this + 32),
                                           *(unsigned int *)(*((_QWORD *)this + 32) + 408LL),
                                           v6);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v8[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v8);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return (unsigned int)RegistrySchemeFromSerializedScheme;
}
