/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061C84
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800499B0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18002060C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x180060ED0 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180061390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180062040 (--$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180062AB0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(_OWORD *a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  __int16 v4; // di
  __int64 v5; // r8
  __int16 *p_Src_8; // rax
  __int128 Src_8; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+58h] [rbp-B0h]
  __int64 v10; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v11; // [rsp+70h] [rbp-98h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+78h] [rbp-90h] BYREF

  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  DynamicTimeZoneInformation = GetDynamicTimeZoneInformation(&pTimeZoneInformation);
  Bias = pTimeZoneInformation.Bias;
  if ( DynamicTimeZoneInformation == 2 )
  {
    Bias = pTimeZoneInformation.DaylightBias + pTimeZoneInformation.Bias;
  }
  else if ( DynamicTimeZoneInformation == 1 )
  {
    Bias = pTimeZoneInformation.StandardBias + pTimeZoneInformation.Bias;
  }
  v4 = 43;
  if ( Bias >= 0 )
    v4 = 45;
  *((_QWORD *)&v9 + 1) = 7LL;
  *(_QWORD *)&v9 = 0LL;
  LOWORD(Src_8) = 0;
  LODWORD(v10) = 0x200000;
  v11 = 0LL;
  std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(&Src_8);
  *(_QWORD *)&v9 = 0LL;
  if ( v11 )
  {
    if ( v11 > 1 )
      std::wstring::append(&Src_8, v11 - 1, SWORD1(v10));
    std::wstring::push_back(&Src_8, v4);
    v11 = 0LL;
  }
  else if ( *((_QWORD *)&v9 + 1) )
  {
    *(_QWORD *)&v9 = 1LL;
    p_Src_8 = (__int16 *)&Src_8;
    if ( *((_QWORD *)&v9 + 1) >= 8uLL )
      p_Src_8 = (__int16 *)Src_8;
    *p_Src_8 = v4;
    p_Src_8[1] = 0;
  }
  else
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(
      (const void **)&Src_8,
      0LL,
      v5,
      v4);
  }
  WORD1(v10) = 48;
  v11 = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(&Src_8);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src_8, (void *)L":");
  WORD1(v10) = 48;
  v11 = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(&Src_8);
  *a1 = Src_8;
  a1[1] = v9;
  return a1;
}
