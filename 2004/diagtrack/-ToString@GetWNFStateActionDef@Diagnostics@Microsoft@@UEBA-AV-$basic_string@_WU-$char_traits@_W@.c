/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802873A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18013902C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802020F0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  unsigned int *v10; // rsi
  __int64 v11; // r14
  unsigned __int64 v12; // r15
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  __int64 v15; // r8
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  __int64 v18; // r8
  unsigned __int64 *v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  unsigned __int64 *v24; // rcx
  __int64 v25; // r8
  const char *v26; // r9
  __m128i v27; // rax
  unsigned __int64 *v28; // rax
  __m128i v30; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 Src[6]; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v32[2]; // [rsp+60h] [rbp+7h] BYREF

  v30.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v32);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v30.m128i_i64[0] = (__int64)v4;
  v30.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v30, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v32);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"uploadAsHexString=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_BYTE *)(a1 + 104));
  v10 = *(unsigned int **)(a1 + 112);
  v11 = 0LL;
  v12 = (unsigned __int64)(*(_QWORD *)(a1 + 120) - (_QWORD)v10 + 3LL) >> 2;
  if ( (unsigned __int64)v10 > *(_QWORD *)(a1 + 120) )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfBufferType=");
      Microsoft::Diagnostics::WideStringStream::operator<<(v13, *v10++);
      ++v11;
    }
    while ( v11 != v12 );
  }
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfStateName=");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_DWORD *)(a1 + 136), v15);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L" ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_DWORD *)(a1 + 140), v18);
  if ( *(_BYTE *)(a1 + 160) )
  {
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=");
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v32, a1 + 144, 1u);
    v23 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    v30.m128i_i64[0] = (__int64)v20;
    v30.m128i_i64[1] = v23;
    Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v30, v21, v22);
    std::wstring::_Tidy_deallocate((__int64)v32);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=<None>");
  }
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeString=");
  v27.m128i_i64[0] = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v27.m128i_i64[0] = *(_QWORD *)v27.m128i_i64[0];
  v27.m128i_i64[1] = *(_QWORD *)(a1 + 184);
  v30 = v27;
  Microsoft::Diagnostics::WideStringStream::AppendString(v24, &v30, v25, v26);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(unsigned __int16 *)(a1 + 200));
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
