/*
 * XREFs of ?ToString@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18025E1E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1801633D8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164D50 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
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
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // rax
  _OWORD *v23; // [rsp+28h] [rbp-29h] BYREF
  __int64 v24; // [rsp+30h] [rbp-21h]
  __int64 v25; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _OWORD v28[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v25 = -2LL;
  v23 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v28);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v23 = v7;
  v24 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v28);
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processName=");
  v12 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  v23 = (_OWORD *)v12;
  v24 = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v23, (__int64)v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L", ");
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processIdExpansionString=");
  v17 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v17 = *(_QWORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 152);
  v23 = (_OWORD *)v17;
  v24 = v18;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v23, (__int64)v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L", ");
  if ( *(_BYTE *)(a1 + 172) )
  {
    v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"snapshotType=");
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_DWORD *)(a1 + 168));
    Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L", ");
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
