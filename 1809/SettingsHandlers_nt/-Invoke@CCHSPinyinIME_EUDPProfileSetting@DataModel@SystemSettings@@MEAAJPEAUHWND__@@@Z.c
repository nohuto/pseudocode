/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HWND a2)
{
  __int64 v2; // rdx
  char *v3; // rbx
  unsigned int v4; // edx
  wchar_t **v5; // r8
  unsigned __int16 *v6; // rax
  int v7; // r11d
  int v8; // r9d
  __int64 v9; // rdx
  _DWORD *v11[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v13[4]; // [rsp+40h] [rbp-38h] BYREF

  v11[1] = (_DWORD *)-2LL;
  v2 = *((_QWORD *)this + 27);
  if ( v2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 41) + 208LL) = v2;
    *(_QWORD *)(*((_QWORD *)this + 41) + 232LL) = v2;
    *(_QWORD *)(*((_QWORD *)this + 41) + 256LL) = v2;
  }
  v3 = (char *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    v4 = 0;
    v5 = off_1802B6020;
    do
    {
      v6 = (unsigned __int16 *)v3;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v6 + (char *)*v5 - v3);
        v8 = *v6 - v7;
        if ( v8 )
          break;
        ++v6;
      }
      while ( v7 );
      if ( !v8 )
      {
        *(_DWORD *)(*((_QWORD *)this + 41) + 224LL) = v4;
        *(_DWORD *)(*((_QWORD *)this + 41) + 248LL) = v4;
        *(_DWORD *)(*((_QWORD *)this + 41) + 272LL) = v4;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 9 );
  }
  v9 = *((_QWORD *)this + 30);
  if ( v9 )
  {
    *(_QWORD *)(*((_QWORD *)this + 41) + 216LL) = v9;
    *(_QWORD *)(*((_QWORD *)this + 41) + 240LL) = v9;
    *(_QWORD *)(*((_QWORD *)this + 41) + 264LL) = v9;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v11[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v11);
  std::wstring::_Tidy(v13, 1, 0LL);
  return 0LL;
}
