/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180241E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180052840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  unsigned int *v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // r15
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  unsigned int v29; // ebx
  _QWORD *v30; // rax
  _QWORD *v32; // [rsp+28h] [rbp-39h] BYREF
  __int64 v33; // [rsp+30h] [rbp-31h]
  __int64 v34; // [rsp+38h] [rbp-29h]
  _QWORD Src[6]; // [rsp+40h] [rbp-21h] BYREF
  _OWORD v36[2]; // [rsp+70h] [rbp+Fh] BYREF

  v34 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v36);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v32 = v7;
  v33 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v32, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v36);
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"uploadAsHexString=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_BYTE *)(a1 + 104));
  v11 = *(unsigned int **)(a1 + 112);
  v12 = 0LL;
  v13 = (unsigned __int64)(*(_QWORD *)(a1 + 120) - (_QWORD)v11 + 3LL) >> 2;
  if ( (unsigned __int64)v11 > *(_QWORD *)(a1 + 120) )
    v13 = 0LL;
  if ( v13 )
  {
    do
    {
      v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfBufferType=");
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, *v11++);
      ++v12;
    }
    while ( v12 != v13 );
  }
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfStateName=");
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_DWORD *)(a1 + 136));
  v17 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L" ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_DWORD *)(a1 + 140));
  if ( *(_BYTE *)(a1 + 160) )
  {
    v18 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, a1 + 144, 1u);
    v19 = v18;
    if ( v18[3] >= 8uLL )
      v19 = (_QWORD *)*v18;
    v20 = v18[2];
    v32 = v19;
    v33 = v20;
    v21 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfTypeId=");
    Microsoft::Diagnostics::WideStringStream::AppendString(v21, (__int64)&v32, v22, v23);
    std::wstring::_Tidy_deallocate((__int64)v36);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfTypeId=<None>");
  }
  v24 = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v24 = *(_QWORD *)(a1 + 168);
  v25 = *(_QWORD *)(a1 + 184);
  v32 = (_QWORD *)v24;
  v33 = v25;
  v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfExplicitScopeString=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int64)&v32, v27, v28);
  v29 = *(unsigned __int16 *)(a1 + 200);
  v30 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfExplicitScopeType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, v29);
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
