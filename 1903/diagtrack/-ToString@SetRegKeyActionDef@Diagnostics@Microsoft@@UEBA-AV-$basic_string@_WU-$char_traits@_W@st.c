/*
 * XREFs of ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180266490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180165150 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18026505C (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ToString(__int64 a1, _OWORD *a2)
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
  _QWORD *v20; // r8
  const char *v21; // r9
  __int64 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rbx
  char *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  char *v35; // rcx
  __int64 v36; // rax
  _OWORD *v38; // [rsp+28h] [rbp-29h] BYREF
  __int64 v39; // [rsp+30h] [rbp-21h]
  __int64 v40; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _OWORD v43[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v40 = -2LL;
  v38 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v43);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v38 = v7;
  v39 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v38, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v43);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"SetRegKeyAction: ");
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regKey=");
  v12 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  v38 = (_OWORD *)v12;
  v39 = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v38, (__int64)v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L", ");
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regValueName=");
  v17 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v17 = *(_QWORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 152);
  v38 = (_OWORD *)v17;
  v39 = v18;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v38, (__int64)v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L", ");
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regValueType=");
  v22 = (__int64 *)(a1 + 168);
  v23 = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v23 = *v22;
  v24 = *(_QWORD *)(a1 + 184);
  v38 = (_OWORD *)v23;
  v39 = v24;
  v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v38, (__int64)v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L", ");
  v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regValue=");
  v28 = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v28 = *v22;
  v29 = *(_QWORD *)(a1 + 184);
  v38 = (_OWORD *)v28;
  v39 = v29;
  v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int64)&v38, (__int64)v26, v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L", ");
  v31 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"volatile=");
  v32 = Microsoft::Diagnostics::Utils::String::FromBool((char *)v43, *(_BYTE *)(a1 + 232));
  v35 = v32;
  if ( *((_QWORD *)v32 + 3) >= 8uLL )
    v35 = *(char **)v32;
  v36 = *((_QWORD *)v32 + 2);
  v38 = v35;
  v39 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString(v31, (__int64)&v38, v33, v34);
  std::wstring::_Tidy_deallocate((__int64)v43);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
