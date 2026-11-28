/*
 * XREFs of ?Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18009ED78 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this,
        HWND a2)
{
  int v2; // ebx
  _DWORD *v4[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i si128; // [rsp+38h] [rbp-19h] BYREF
  void *v6[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i v7; // [rsp+68h] [rbp+17h]
  void *v8[4]; // [rsp+78h] [rbp+27h] BYREF

  v4[1] = (_DWORD *)-2LL;
  *((_BYTE *)this + 257) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 33) + 8LL))(*((_QWORD *)this + 33), a2);
  if ( v2 < 0 )
  {
    v7 = _mm_load_si128((const __m128i *)&_xmm);
    v8[3] = (void *)7;
    v8[2] = 0LL;
    LOWORD(v8[0]) = 0;
    si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v7, 4)), _mm_cvtsi128_si32(v7));
    si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
    std::wstring::assign(v6, v8);
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  v4[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  return (unsigned int)v2;
}
