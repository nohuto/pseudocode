/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801CCDE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800EE4B8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rax
  _QWORD *v11; // r8
  const char *v12; // r9
  _OWORD *v13; // rcx
  __int64 v14; // rax
  _WORD *v15; // rax
  _OWORD *v17; // [rsp+28h] [rbp-19h] BYREF
  __int64 v18; // [rsp+30h] [rbp-11h]
  __int64 v19; // [rsp+38h] [rbp-9h]
  __int128 Src; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  _QWORD v22[4]; // [rsp+70h] [rbp+2Fh] BYREF

  v19 = -2LL;
  v17 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, a1 + 896, 1u);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v17 = v7;
  v18 = v8;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v17, v5, v6);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_DWORD *)(a1 + 912));
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_DWORD *)(a1 + 916));
  v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" name=");
  v13 = (_OWORD *)(a1 + 856);
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v13 = *(_OWORD **)(a1 + 856);
  v14 = *(_QWORD *)(a1 + 872);
  v17 = v13;
  v18 = v14;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, (__int64)&v17, (__int64)v11, v12);
  v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" type=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(unsigned __int8 *)(a1 + 929));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
