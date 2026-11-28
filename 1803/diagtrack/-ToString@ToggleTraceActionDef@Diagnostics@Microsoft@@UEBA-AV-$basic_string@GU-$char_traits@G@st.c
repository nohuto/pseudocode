/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801DD150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  const unsigned __int16 *v9; // rbx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  unsigned int v15; // ebx
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  __int128 v25; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v27[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v25);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v27);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v25,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v27);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v25,
    L"ToggleTraceAction: ",
    0x13uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v25,
         L"profileHash=",
         0xCuLL);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, a1 + 128, 1u);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"owningTraceProfileScenarioId=",
          0x1DuLL);
  v11 = *((_QWORD *)v9 + 2);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const unsigned __int16 **)v9;
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, v9, v11);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L", ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v27);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"maximumDurationFiletime=",
          0x18uLL);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = *(unsigned __int8 *)(a1 + 152);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"tracePriority=",
          0xEuLL);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v15);
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, L", ", 2uLL);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"isAutoLogger=",
          0xDuLL);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_BYTE *)(a1 + 153));
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, L", ", 2uLL);
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"requireExclusive=",
          0x11uLL);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_BYTE *)(a1 + 154));
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, L", ", 2uLL);
  v22 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v25,
          L"minimumViableTraceDurationFiletime=",
          0x23uLL);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::AppendString(v23, L", ", 2uLL);
  *a2 = v25;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v25);
  return a2;
}
