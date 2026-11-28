/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801CDC60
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
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // r8
  const char *v5; // r9
  _OWORD *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _QWORD *v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _WORD *v22; // rax
  _WORD *v23; // rax
  _OWORD *v25; // [rsp+28h] [rbp-29h] BYREF
  __int64 v26; // [rsp+30h] [rbp-21h]
  __int64 v27; // [rsp+38h] [rbp-19h]
  __int128 v28; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _QWORD v30[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v27 = -2LL;
  v25 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v28);
  v4 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L"name=");
  v6 = (_OWORD *)(a1 + 856);
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v6 = *(_OWORD **)(a1 + 856);
  v7 = *(_QWORD *)(a1 + 872);
  v25 = v6;
  v26 = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(v4, (__int64)&v25, (__int64)v4, v5);
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" ownerScenarioId=");
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, a1 + 920, 1u);
  v12 = v9;
  if ( v9[3] >= 8uLL )
    v12 = (_QWORD *)*v9;
  v13 = v9[2];
  v25 = v12;
  v26 = v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)&v25, v10, v11);
  std::wstring::_Tidy_deallocate((__int64)v30);
  v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" ownerStateOrdinal=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(unsigned __int8 *)(a1 + 897));
  v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" ownerTransitionHash=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a1 + 904));
  v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" ownerScenarioInstanceId=");
  v17 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, a1 + 936, 1u);
  v20 = v17;
  if ( v17[3] >= 8uLL )
    v20 = (_QWORD *)*v17;
  v21 = v17[2];
  v25 = v20;
  v26 = v21;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int64)&v25, v18, v19);
  std::wstring::_Tidy_deallocate((__int64)v30);
  v22 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" durationMs=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)(a1 + 912));
  v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v28, (__int64)L" allowsCoalescing=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(_BYTE *)(a1 + 896));
  *a2 = v28;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v28);
  return a2;
}
