/*
 * XREFs of ?ToString@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802847A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802020F0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 *v19; // rax
  __m128i v21; // [rsp+20h] [rbp-19h] BYREF
  __int128 Src; // [rsp+30h] [rbp-9h] BYREF
  __m128i si128; // [rsp+40h] [rbp+7h]
  _OWORD v24[2]; // [rsp+60h] [rbp+27h] BYREF

  v21.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v24);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v21.m128i_i64[0] = (__int64)v4;
  v21.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v21, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v24);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"GetMemoryInfoAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"pidExpansionString=");
  v12 = (_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v21.m128i_i64[0] = (__int64)v12;
  v21.m128i_i64[1] = v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v21, v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"processNameSubstring=");
  v17 = (_QWORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v17 = (_QWORD *)*v17;
  v21.m128i_i64[0] = (__int64)v17;
  v21.m128i_i64[1] = v18;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v21, v15, v16);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"skipProcessEnumeration=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_BYTE *)(a1 + 169));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
