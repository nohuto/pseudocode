/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C6640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  _QWORD *v21; // [rsp+28h] [rbp-29h] BYREF
  __int64 v22; // [rsp+30h] [rbp-21h]
  __int64 v23; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _QWORD v26[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v23 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v26, a1 + 704, 1u);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v21 = v7;
  v22 = v8;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v21, v5, v6);
  std::wstring::_Tidy_deallocate((__int64)v26);
  v9 = *(_DWORD *)(a1 + 720);
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, v9);
  v11 = *(_DWORD *)(a1 + 724);
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v11);
  v13 = (_QWORD *)(a1 + 664);
  if ( *(_QWORD *)(a1 + 688) >= 8uLL )
    v13 = *(_QWORD **)(a1 + 664);
  v14 = *(_QWORD *)(a1 + 680);
  v21 = v13;
  v22 = v14;
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" name=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v21, v16, v17);
  v18 = *(unsigned __int8 *)(a1 + 737);
  v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" type=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, v18);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
