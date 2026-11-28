/*
 * XREFs of ?ToString@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801E1680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ToString(__int64 a1, _OWORD *a2)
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
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  const unsigned __int16 *v25; // rdx
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  Microsoft::Diagnostics::WideStringStream *v27; // rax
  const unsigned __int16 *v28; // rdx
  Microsoft::Diagnostics::WideStringStream *v29; // rax
  unsigned int *v30; // r15
  unsigned int *i; // rdi
  Microsoft::Diagnostics::WideStringStream *v32; // rax
  __int64 v33; // r14
  __int64 j; // rbx
  Microsoft::Diagnostics::WideStringStream *v35; // rax
  Microsoft::Diagnostics::WideStringStream *v36; // rax
  Microsoft::Diagnostics::WideStringStream *v37; // rax
  const unsigned __int16 *v38; // rdx
  Microsoft::Diagnostics::WideStringStream *v39; // rax
  __int128 v41; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _OWORD v43[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v41);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v43);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v41,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v43);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v41,
    L"ToggleTraceAction: ",
    0x13uLL);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v41,
         L"profileHash=",
         0xCuLL);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, L", ", 2uLL);
  v9 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v43, a1 + 128, 1u);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"owningTraceProfileScenarioId=",
          0x1DuLL);
  v11 = *((_QWORD *)v9 + 2);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const unsigned __int16 **)v9;
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, v9, v11);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, L", ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v43);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"maximumDurationFiletime=",
          0x18uLL);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = *(unsigned __int8 *)(a1 + 152);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"tracePriority=",
          0xEuLL);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v15);
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, L", ", 2uLL);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"isAutoLogger=",
          0xDuLL);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_BYTE *)(a1 + 153));
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, L", ", 2uLL);
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"requireExclusive=",
          0x11uLL);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_BYTE *)(a1 + 154));
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, L", ", 2uLL);
  v22 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"minimumViableTraceDurationFiletime=",
          0x23uLL);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::AppendString(v23, L", ", 2uLL);
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"captureStateLogger=",
          0x13uLL);
  v25 = (const unsigned __int16 *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v25 = *(const unsigned __int16 **)v25;
  v26 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, v25, *(_QWORD *)(a1 + 184));
  Microsoft::Diagnostics::WideStringStream::AppendString(v26, L", ", 2uLL);
  v27 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v41,
          L"captureStateProvider=",
          0x15uLL);
  v28 = (const unsigned __int16 *)(a1 + 200);
  if ( *(_QWORD *)(a1 + 224) >= 8uLL )
    v28 = *(const unsigned __int16 **)v28;
  v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, v28, *(_QWORD *)(a1 + 216));
  Microsoft::Diagnostics::WideStringStream::AppendString(v29, L", ", 2uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v41,
    L"Filters: ",
    9uLL);
  v30 = *(unsigned int **)(a1 + 240);
  for ( i = *(unsigned int **)(a1 + 232); i != v30; i += 8 )
  {
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)&v41,
            L"(type: ",
            7uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, *i);
    v33 = *((_QWORD *)i + 2);
    for ( j = *((_QWORD *)i + 1); j != v33; j += 40LL )
    {
      v35 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)&v41,
              L"(K/V: ",
              6uLL);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(_DWORD *)(j + 32));
      v37 = Microsoft::Diagnostics::WideStringStream::AppendString(v36, L"/", 1uLL);
      v38 = (const unsigned __int16 *)j;
      if ( *(_QWORD *)(j + 24) >= 8uLL )
        v38 = *(const unsigned __int16 **)j;
      v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, v38, *(_QWORD *)(j + 16));
      Microsoft::Diagnostics::WideStringStream::AppendString(v39, L") ", 2uLL);
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v41,
      L") | ",
      4uLL);
  }
  *a2 = v41;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v41);
  return a2;
}
