/*
 * XREFs of ?ToString@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022ECC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rax
  _QWORD *v23; // [rsp+28h] [rbp-19h] BYREF
  __int64 v24; // [rsp+30h] [rbp-11h]
  __int64 v25; // [rsp+38h] [rbp-9h]
  __int128 Src; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  _OWORD v28[2]; // [rsp+70h] [rbp+2Fh] BYREF

  v25 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v28);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v23 = v7;
  v24 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v28);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"RunExeWithArgsAction: ");
  v10 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v10 = (_QWORD *)a1[13];
  v11 = a1[15];
  v23 = v10;
  v24 = v11;
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"exeName=");
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v23, v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"; ");
  v16 = a1 + 18;
  if ( a1[21] >= 8uLL )
    v16 = (_QWORD *)a1[18];
  v17 = a1[20];
  v23 = v16;
  v24 = v17;
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"commandLine=");
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__int64)&v23, v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L"; ");
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
