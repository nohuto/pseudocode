/*
 * XREFs of ?ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800451F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180201F60 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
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
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  unsigned __int64 *v23; // rax
  __int64 v24; // r8
  unsigned __int64 *v25; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  __m128i v29; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _OWORD v32[2]; // [rsp+60h] [rbp+17h] BYREF

  v29.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v32);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v29.m128i_i64[0] = (__int64)v4;
  v29.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v29, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v32);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"StartSnapshotAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"processName=");
  v12 = (_QWORD *)(a1 + 112);
  v13 = *(_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 136) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v29.m128i_i64[0] = (__int64)v12;
  v29.m128i_i64[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v29, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"processIdExpansionString=");
  v18 = (_QWORD *)(a1 + 144);
  v19 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 168) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v29.m128i_i64[0] = (__int64)v18;
  v29.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v29, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ");
  if ( *(_BYTE *)(a1 + 108) )
  {
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"snapshotType=");
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_DWORD *)(a1 + 104));
    Microsoft::Diagnostics::WideStringStream::operator<<(v22, L", ");
  }
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"includeRunningProcesses=");
  v25 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(
                              v23,
                              *(unsigned __int8 *)(a1 + 184),
                              v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v25, L", ");
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"includeFutureProcesses=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(unsigned __int8 *)(a1 + 185), v27);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
