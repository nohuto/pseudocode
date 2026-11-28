/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18026F530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180042530 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800EE4B8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180165150 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // rax
  _WORD *v22; // rax
  _WORD *v23; // rax
  _WORD *v24; // rax
  _WORD *v25; // rax
  _WORD *v26; // rax
  _WORD *v27; // rax
  _WORD *v28; // rax
  _OWORD *v30; // [rsp+28h] [rbp-29h] BYREF
  __int64 v31; // [rsp+30h] [rbp-21h]
  __int64 v32; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _OWORD v35[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v32 = -2LL;
  v30 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v35);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v30 = v7;
  v31 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v30, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v35);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"ToggleTraceAction: ");
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"profileHash=");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L", ");
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"owningTraceProfileScenarioId=");
  v13 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v35, a1 + 112, 1u);
  v16 = v13;
  if ( v13[3] >= 8uLL )
    v16 = (_QWORD *)*v13;
  v17 = v13[2];
  v30 = v16;
  v31 = v17;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v30, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L", ");
  std::wstring::_Tidy_deallocate((__int64)v35);
  v19 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"maximumDurationFiletime=");
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L", ");
  v21 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"tracePriority=");
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(unsigned __int8 *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L", ");
  v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"isAutoLogger=");
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(_BYTE *)(a1 + 137));
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L", ");
  v25 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"requireExclusive=");
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, *(_BYTE *)(a1 + 138));
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L", ");
  v27 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                   &Src,
                   (__int64)L"minimumViableTraceDurationFiletime=");
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L", ");
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
