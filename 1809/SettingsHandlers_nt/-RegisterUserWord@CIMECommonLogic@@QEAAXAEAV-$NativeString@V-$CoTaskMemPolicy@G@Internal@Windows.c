/*
 * XREFs of ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801659FC
 * Callers:
 *     ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154780 (-Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE610 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x1801615DC (--$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEB.c)
 *     ?GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ @ 0x180165290 (-GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x1801695C8 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CIMECommonLogic::RegisterUserWord(CIMECommonLogic *this, const OLECHAR **a2, const OLECHAR **a3)
{
  int v6; // edi
  int v7; // r12d
  unsigned __int64 v8; // r9
  int IMESettingsInstance; // ebx
  int v10; // edi
  int v11; // edi
  const char *v12; // rax
  OLECHAR *v13; // r15
  BSTR v14; // rax
  OLECHAR *v15; // r14
  bool v17[8]; // [rsp+38h] [rbp-39h] BYREF
  __m128i *p_si128; // [rsp+40h] [rbp-31h] BYREF
  LPCSTR v19[2]; // [rsp+48h] [rbp-29h] BYREF
  __m128i si128; // [rsp+58h] [rbp-19h] BYREF
  void *v21; // [rsp+68h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+7h]
  __int64 v23; // [rsp+80h] [rbp+Fh]

  v19[1] = (LPCSTR)-2LL;
  v6 = 0;
  v7 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
  if ( !v8 || !a3[1] )
    goto LABEL_6;
  if ( (unsigned __int64)a3[1] > 0x3F )
  {
    v6 = 1;
LABEL_5:
    v7 = 63;
LABEL_6:
    IMESettingsInstance = -2147024809;
LABEL_7:
    si128.m128i_i32[0] = 3;
    *(__int64 *)((char *)si128.m128i_i64 + 4) = __PAIR64__(v7, v6);
    v23 = 7LL;
    v22 = 0LL;
    LOWORD(v21) = 0;
    p_si128 = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      *(_QWORD *)this,
      (_DWORD **)&p_si128);
    goto LABEL_8;
  }
  if ( v8 > 0x3F )
  {
    v6 = 2;
    goto LABEL_5;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this);
    if ( IMESettingsInstance < 0 )
      goto LABEL_7;
  }
  v13 = SysAllocString(*a2);
  v14 = SysAllocString(*a3);
  v15 = v14;
  if ( v13 && v14 )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, BSTR, __int64))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            v13,
                            v14,
                            4101LL);
    if ( IMESettingsInstance < 0 )
      v6 = 3;
  }
  else
  {
    IMESettingsInstance = -2147024882;
  }
  SysFreeString(v15);
  SysFreeString(v13);
  if ( IMESettingsInstance < 0 )
    goto LABEL_7;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23 = 7LL;
  v22 = 0LL;
  LOWORD(v21) = 0;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    *(_QWORD *)this,
    (_DWORD **)&p_si128);
LABEL_8:
  std::wstring::_Tidy(&v21, 1, 0LL);
  v17[0] = IMESettingsInstance >= 0;
  p_si128 = (__m128i *)MultiByteStr;
  if ( IMESettingsInstance < 0 )
  {
    v10 = v6 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          v12 = "InvalidCharacter";
        else
          v12 = "GenericError";
      }
      else
      {
        v12 = "TooLongReading";
      }
    }
    else
    {
      v12 = "TooLongWord";
    }
    p_si128 = (__m128i *)v12;
  }
  v19[0] = CIMECommonLogic::GetImeLanguageName(this);
  return ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const *,bool &,char const * &>(
           v19,
           (__int64)v17,
           (const CHAR **)&p_si128);
}
