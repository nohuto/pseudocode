/*
 * XREFs of ?ToString@SoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180296D70
 * Callers:
 *     <none>
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180203570 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  wchar_t *v14; // rdx
  __m128i v16; // [rsp+20h] [rbp-19h] BYREF
  unsigned __int64 Src[6]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v18[2]; // [rsp+60h] [rbp+27h] BYREF

  v16.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v18);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v16.m128i_i64[0] = (__int64)v4;
  v16.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v16, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SoftLandingAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"CampaignId=");
  v12 = (_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v16.m128i_i64[0] = (__int64)v12;
  v16.m128i_i64[1] = v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v16, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ruleType=");
  switch ( *(_DWORD *)(a1 + 136) )
  {
    case 1:
      v14 = L"Show;";
      goto LABEL_11;
    case 2:
      v14 = L"Hide;";
      goto LABEL_11;
    case 3:
      v14 = L"Withdraw;";
LABEL_11:
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v14);
      break;
  }
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
