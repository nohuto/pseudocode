/*
 * XREFs of ?SetConvergedEMEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180054880
 * Callers:
 *     ?Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051380 (-Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSWubiIMEData::SetConvergedEMEnabled(
        CCHSWubiIMEData *this,
        char a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  CCHSWubiIMEData *v5; // rdi
  _DWORD *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v5 = this;
  if ( a2 != *((_BYTE *)this + 80) )
  {
    LOBYTE(this) = a2;
    Tsf3OverrideUtil::SetTsf3OverrideEnabled(this, (bool)L"{6a498709-e00b-4c45-a018-8f9e4081ae40}", 0LL, a4);
    *((_BYTE *)v5 + 80) = a2;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v7[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSWubiIMELogicSingleton,
      v7);
    std::wstring::~wstring(v9);
  }
  return 0LL;
}
