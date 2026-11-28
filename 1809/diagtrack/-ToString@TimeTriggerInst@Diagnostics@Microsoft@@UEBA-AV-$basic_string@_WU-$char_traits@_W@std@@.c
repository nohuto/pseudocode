/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C74B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180052840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  _QWORD *v16; // rax
  __int64 v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v29; // [rsp+28h] [rbp-29h] BYREF
  __int64 v30; // [rsp+30h] [rbp-21h]
  __int64 v31; // [rsp+38h] [rbp-19h]
  __int128 v32; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _QWORD v34[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v31 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v32);
  v4 = (_QWORD *)(a1 + 664);
  if ( *(_QWORD *)(a1 + 688) >= 8uLL )
    v4 = *(_QWORD **)(a1 + 664);
  v5 = *(_QWORD *)(a1 + 680);
  v29 = v4;
  v30 = v5;
  v6 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L"name=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__int64)&v29, v7, v8);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v34, a1 + 728, 1u);
  v10 = v9;
  if ( v9[3] >= 8uLL )
    v10 = (_QWORD *)*v9;
  v11 = v9[2];
  v29 = v10;
  v30 = v11;
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" ownerScenarioId=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v29, v13, v14);
  std::wstring::_Tidy_deallocate((__int64)v34);
  v15 = *(unsigned __int8 *)(a1 + 705);
  v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" ownerStateOrdinal=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, v15);
  v17 = *(_QWORD *)(a1 + 712);
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" ownerTransitionHash=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, v17);
  v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v34, a1 + 744, 1u);
  v20 = v19;
  if ( v19[3] >= 8uLL )
    v20 = (_QWORD *)*v19;
  v21 = v19[2];
  v29 = v20;
  v30 = v21;
  v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" ownerScenarioInstanceId=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, (__int64)&v29, v23, v24);
  std::wstring::_Tidy_deallocate((__int64)v34);
  v25 = *(_QWORD *)(a1 + 720);
  v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" durationMs=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, v25);
  LOBYTE(v25) = *(_BYTE *)(a1 + 704);
  v27 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v32, (__int64)L" allowsCoalescing=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, v25);
  *a2 = v32;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v32) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v32);
  return a2;
}
