/*
 * XREFs of ?ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801DADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  unsigned int v11; // ebx
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  __int128 v18; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v20[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v18);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v20);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v18,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v20);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v18,
    L"StartTraceAction: ",
    0x12uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v18,
         L"traceProfileHash=",
         0x11uLL);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v18,
         L"maximumDurationSec=",
         0x13uLL);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L", ", 2uLL);
  v11 = *(unsigned __int8 *)(a1 + 136);
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v18,
          L"tracePriority=",
          0xEuLL);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, v11);
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, L", ", 2uLL);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v18,
          L"isAutoLogger=",
          0xDuLL);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(unsigned __int8 *)(a1 + 137));
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, L", ", 2uLL);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v18,
          L"isNetworkCaptureTrace=",
          0x16uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(unsigned __int8 *)(a1 + 139));
  *a2 = v18;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v18);
  return a2;
}
