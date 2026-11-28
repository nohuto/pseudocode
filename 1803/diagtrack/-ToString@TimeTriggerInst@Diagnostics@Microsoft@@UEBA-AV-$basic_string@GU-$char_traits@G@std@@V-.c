/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180172E70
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
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned __int64 v8; // r8
  unsigned int v9; // ebx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  __int64 v11; // rbx
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  const unsigned __int16 *v13; // rbx
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rbx
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  __int128 v20; // [rsp+28h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-48h]
  _QWORD v22[4]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v20);
  v4 = (const unsigned __int16 *)(a1 + 576);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v20,
               L"name=",
               5uLL);
  if ( *(_QWORD *)(a1 + 600) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, v4, *(_QWORD *)(a1 + 592));
  v6 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, a1 + 632, 1u);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)&v20,
         L" ownerScenarioId=",
         0x11uLL);
  v8 = *((_QWORD *)v6 + 2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, v6, v8);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v9 = *(unsigned __int8 *)(a1 + 609);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v20,
          L" ownerStateOrdinal=",
          0x13uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, v9);
  v11 = *(_QWORD *)(a1 + 616);
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v20,
          L" ownerTransitionHash=",
          0x15uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v11);
  v13 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, a1 + 648, 1u);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v20,
          L" ownerScenarioInstanceId=",
          0x19uLL);
  v15 = *((_QWORD *)v13 + 2);
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const unsigned __int16 **)v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, v13, v15);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v16 = *(_QWORD *)(a1 + 624);
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v20,
          L" durationMs=",
          0xCuLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, v16);
  LOBYTE(v16) = *(_BYTE *)(a1 + 608);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v20,
          L" allowsCoalescing=",
          0x12uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, v16);
  *a2 = v20;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v20);
  return a2;
}
