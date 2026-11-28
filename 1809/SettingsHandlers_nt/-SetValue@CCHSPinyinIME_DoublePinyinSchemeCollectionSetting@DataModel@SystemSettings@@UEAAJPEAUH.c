/*
 * XREFs of ?SetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::SetValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  WCHAR *StringRawBuffer; // rax
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h] BYREF
  void *v17[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  string[1] = (HSTRING)-2LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v14);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B7A0, v7) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, string);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 8818LL;
        goto LABEL_10;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
      v12 = (void *)(*((_QWORD *)this + 33) + 312LL);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C920, v10) )
      {
LABEL_13:
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v17[3] = (void *)7;
        v17[2] = 0LL;
        LOWORD(v17[0]) = 0;
        string[0] = (HSTRING)&si128;
        SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
          (__int64)&g_CHSPinyinIMELogicSingleton,
          (_DWORD **)string);
        v8 = 0;
        std::wstring::_Tidy(v17, 1, 0LL);
        goto LABEL_14;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, string);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 8824LL;
        goto LABEL_10;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
      v12 = (void *)(*((_QWORD *)this + 33) + 376LL);
    }
    std::wstring::assign(v12, StringRawBuffer);
    goto LABEL_13;
  }
  v9 = 8813LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v8;
}
