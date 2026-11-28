/*
 * XREFs of ?ToString@SoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027F7E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164D50 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  const wchar_t *v14; // rdx
  __int64 v16; // [rsp+28h] [rbp-19h] BYREF
  __int64 v17; // [rsp+30h] [rbp-11h]
  __int64 v18; // [rsp+38h] [rbp-9h]
  _QWORD Src[6]; // [rsp+40h] [rbp-1h] BYREF
  _OWORD v20[2]; // [rsp+70h] [rbp+2Fh] BYREF

  v18 = -2LL;
  v16 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v20);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v16 = (__int64)v7;
  v17 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v16, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"SoftLandingAction: ");
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"CampaignId=");
  v12 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  v16 = v12;
  v17 = v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v16, (__int64)v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ruleType=");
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
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v14);
      break;
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
