/*
 * XREFs of ?ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180270300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1801633D8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164D50 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  _QWORD v20[3]; // [rsp+28h] [rbp-19h] BYREF
  __int128 Src; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  _OWORD v23[2]; // [rsp+70h] [rbp+2Fh] BYREF

  v20[2] = -2LL;
  v20[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v23);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v20[0] = v7;
  v20[1] = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)v20, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"StartTraceAction: ");
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"traceProfileHash=");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L", ");
  v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"maximumDurationSec=");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_QWORD *)(a1 + 112));
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L", ");
  v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"tracePriority=");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(unsigned __int8 *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L", ");
  v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"isAutoLogger=");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(unsigned __int8 *)(a1 + 121));
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L", ");
  v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"isNetworkCaptureTrace=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(unsigned __int8 *)(a1 + 123));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
