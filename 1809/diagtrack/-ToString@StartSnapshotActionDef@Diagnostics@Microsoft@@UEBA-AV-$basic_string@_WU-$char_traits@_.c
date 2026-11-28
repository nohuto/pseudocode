/*
 * XREFs of ?ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180237BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  unsigned int v27; // ebx
  _QWORD *v28; // rax
  _QWORD *v30; // [rsp+28h] [rbp-29h] BYREF
  __int64 v31; // [rsp+30h] [rbp-21h]
  __int64 v32; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _OWORD v35[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v32 = -2LL;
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
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"StartSnapshotAction: ");
  v10 = a1 + 112;
  if ( *(_QWORD *)(a1 + 136) >= 8uLL )
    v10 = *(_QWORD *)(a1 + 112);
  v11 = *(_QWORD *)(a1 + 128);
  v30 = (_QWORD *)v10;
  v31 = v11;
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processName=");
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v30, v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L", ");
  v16 = a1 + 144;
  if ( *(_QWORD *)(a1 + 168) >= 8uLL )
    v16 = *(_QWORD *)(a1 + 144);
  v17 = *(_QWORD *)(a1 + 160);
  v30 = (_QWORD *)v16;
  v31 = v17;
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processIdExpansionString=");
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__int64)&v30, v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L", ");
  if ( *(_BYTE *)(a1 + 108) )
  {
    v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"snapshotType=");
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_DWORD *)(a1 + 104));
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)L", ");
  }
  v24 = *(unsigned __int8 *)(a1 + 184);
  v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"includeRunningProcesses=");
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L", ");
  v27 = *(unsigned __int8 *)(a1 + 185);
  v28 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"includeFutureProcesses=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, v27);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
