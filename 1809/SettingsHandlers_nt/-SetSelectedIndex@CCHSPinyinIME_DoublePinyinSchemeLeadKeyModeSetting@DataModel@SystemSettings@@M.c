/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting *this,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int16 v5; // cx
  _DWORD *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v2 = *((_QWORD *)this + 37);
  if ( a2 > 2 )
    *(_DWORD *)(v2 + 352) = 0;
  else
    *(_DWORD *)(v2 + 352) = a2;
  v3 = *((_QWORD *)this + 37);
  if ( *(_DWORD *)(v3 + 352) )
  {
    *(_BYTE *)(v3 + 309) = 0;
    v4 = *((_QWORD *)this + 37);
    v5 = 94;
  }
  else
  {
    *(_BYTE *)(v3 + 309) = 1;
    v4 = *((_QWORD *)this + 37);
    v5 = 111;
  }
  *(_WORD *)(v4 + 356) = v5;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9[3] = (void *)7;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  v7[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  std::wstring::_Tidy(v9, 1, 0LL);
  return 0LL;
}
