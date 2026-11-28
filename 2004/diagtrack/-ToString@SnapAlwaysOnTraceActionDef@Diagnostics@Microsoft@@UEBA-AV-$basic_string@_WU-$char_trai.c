/*
 * XREFs of ?ToString@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028B6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802020F0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  __int64 v20; // r8
  __m128i v22; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int64 Src[6]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v24[2]; // [rsp+60h] [rbp+17h] BYREF

  v22.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v24);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v22.m128i_i64[0] = (__int64)v4;
  v22.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v22, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SnapAlwaysOnTraceAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"profileHash=");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, L", ");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"isAutoLogger=");
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_BYTE *)(a1 + 112));
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, L", ");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireExclusive=");
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_BYTE *)(a1 + 113));
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireNgenPdbs=");
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_BYTE *)(a1 + 114));
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"minimumViableTraceDurationFileTime=");
  v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L", ");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"overrideBufferCapPermil=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a1 + 128), v20);
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
