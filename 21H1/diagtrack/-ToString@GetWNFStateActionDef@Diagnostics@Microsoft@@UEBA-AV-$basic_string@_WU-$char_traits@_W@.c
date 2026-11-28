/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180285790
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180065CE8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180065FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180203570 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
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
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rcx
  unsigned __int64 *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  __m128i v25; // rax
  unsigned __int64 *v26; // rax
  __m128i v28; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 Src[6]; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v30[2]; // [rsp+60h] [rbp+7h] BYREF

  v28.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v30);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v28.m128i_i64[0] = (__int64)v4;
  v28.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v28, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v30);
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
  v15 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_DWORD *)(a1 + 136));
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, L" ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_DWORD *)(a1 + 140));
  if ( *(_BYTE *)(a1 + 160) )
  {
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=");
    v18 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, a1 + 144, 1u);
    v21 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    v28.m128i_i64[0] = (__int64)v18;
    v28.m128i_i64[1] = v21;
    Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v28, v19, v20);
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=<None>");
  }
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeString=");
  v25.m128i_i64[0] = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v25.m128i_i64[0] = *(_QWORD *)v25.m128i_i64[0];
  v25.m128i_i64[1] = *(_QWORD *)(a1 + 184);
  v28 = v25;
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v28, v23, v24);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(unsigned __int16 *)(a1 + 200));
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
