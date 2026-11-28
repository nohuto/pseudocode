/*
 * XREFs of ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180271320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180042530 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180165150 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // rax
  _QWORD *v22; // rsi
  _QWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v29; // [rsp+28h] [rbp-29h] BYREF
  __int64 v30; // [rsp+30h] [rbp-21h]
  __int64 v31; // [rsp+38h] [rbp-19h]
  _QWORD Src[6]; // [rsp+40h] [rbp-11h] BYREF
  _OWORD v33[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v31 = -2LL;
  v29 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v33);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v29 = (__int64)v7;
  v30 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v29, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v33);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"SnapFileBackedTraceAction: ");
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"profileHash=");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L", ");
  v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"saveToLocalStore=");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_BYTE *)(a1 + 112));
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L", ");
  v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"isAutoLogger=");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_BYTE *)(a1 + 113));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L", ");
  v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"requireExclusive=");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_BYTE *)(a1 + 114));
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L", ");
  v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"requireNgenPdbs=");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_BYTE *)(a1 + 115));
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L", ");
  v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                   Src,
                   (__int64)L"minimumViableTraceDurationFileTime=");
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L", ");
  v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"owningTraceProfileScenarioId=");
  v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v33, a1 + 128, 1u);
  v26 = v23;
  if ( v23[3] >= 8uLL )
    v26 = (_QWORD *)*v23;
  v27 = v23[2];
  v29 = (__int64)v26;
  v30 = v27;
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, (__int64)&v29, v24, v25);
  std::wstring::_Tidy_deallocate((__int64)v33);
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
