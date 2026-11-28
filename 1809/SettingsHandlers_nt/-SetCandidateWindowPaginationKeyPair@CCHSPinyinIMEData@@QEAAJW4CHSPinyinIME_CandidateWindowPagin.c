/*
 * XREFs of ?SetCandidateWindowPaginationKeyPair@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CandidateWindowPaginationKeyPair@@_N@Z @ 0x1801664E8
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156990 (-SetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUH.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetCandidateWindowPaginationKeyPair(__int64 a1, int a2, char a3)
{
  int v4; // edi
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  bool v8; // cl
  int v9; // edx
  bool v10; // cl
  _DWORD *v12[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v14[4]; // [rsp+40h] [rbp-48h] BYREF

  v12[1] = (_DWORD *)-2LL;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 124);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = v5 | 0xF00;
      v7 = v5 & 0xFFFFF0FF;
    }
    else
    {
      if ( a2 != 2 )
        return (unsigned int)-2147418113;
      v6 = v5 | 0xF;
      v7 = v5 & 0xFFFFFFF0;
    }
  }
  else
  {
    v6 = v5 | 0xF0;
    v7 = v5 & 0xFFFFFF0F;
  }
  if ( !a3 )
    v7 = v6;
  if ( v7 != v5 )
  {
    v4 = _SetDWORDValueInSubKey(
           L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
           L"CustomizedPagingKey",
           v7);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 124) = v7;
      v8 = (v7 & 0xF00) == 0;
      v9 = *(_DWORD *)(a1 + 128);
      if ( v9 == 1 )
        v8 = 1;
      isCHSPinyinIME_HotKeys_MinusEqual_Used = v8;
      v10 = (v7 & 0xF) == 0;
      if ( v9 == 2 )
        v10 = 1;
      isCHSPinyinIME_HotKeys_SquareBracket_Used = v10;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v14[3] = (void *)7;
      v14[2] = 0LL;
      LOWORD(v14[0]) = 0;
      v12[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v12);
      std::wstring::_Tidy(v14, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
