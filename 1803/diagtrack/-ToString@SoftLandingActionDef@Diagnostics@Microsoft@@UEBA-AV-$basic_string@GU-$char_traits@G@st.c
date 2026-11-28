/*
 * XREFs of ?ToString@SoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801EC7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ToString(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v7; // rbx
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  _BYTE v12[48]; // [rsp+28h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v12);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v13);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v12,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v13);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v12,
    L"SoftLandingAction: ",
    0x13uLL);
  v7 = (const unsigned __int16 *)(a1 + 120);
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v12,
         L"CampaignId=",
         0xBuLL);
  if ( *(_QWORD *)(a1 + 144) >= 8uLL )
    v7 = *(const unsigned __int16 **)v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, v7, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v12,
    L" ruleType=",
    0xAuLL);
  switch ( *(_DWORD *)(a1 + 152) )
  {
    case 1:
      v10 = L"Show;";
      goto LABEL_11;
    case 2:
      v10 = L"Hide;";
LABEL_11:
      v9 = 5LL;
      goto LABEL_12;
    case 3:
      v9 = 9LL;
      v10 = L"Withdraw;";
LABEL_12:
      Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v12, v10, v9);
      break;
  }
  std::wstring::wstring(a2, (__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return a2;
}
