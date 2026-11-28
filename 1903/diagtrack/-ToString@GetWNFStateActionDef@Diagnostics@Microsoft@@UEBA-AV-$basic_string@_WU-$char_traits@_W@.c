/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802630E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180042530 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800EE4B8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180165150 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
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
  _WORD *v10; // rax
  unsigned int *v11; // rsi
  __int64 v12; // r14
  unsigned __int64 v13; // r15
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _QWORD *v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // r8
  const char *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  _WORD *v28; // rax
  __int64 v30; // [rsp+28h] [rbp-39h] BYREF
  __int64 v31; // [rsp+30h] [rbp-31h]
  __int64 v32; // [rsp+38h] [rbp-29h]
  _QWORD Src[6]; // [rsp+40h] [rbp-21h] BYREF
  _OWORD v34[2]; // [rsp+70h] [rbp+Fh] BYREF

  v32 = -2LL;
  v30 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v34);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v30 = (__int64)v7;
  v31 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v30, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v34);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"uploadAsHexString=");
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
      v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfBufferType=");
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, *v11++);
      ++v12;
    }
    while ( v12 != v13 );
  }
  v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfStateName=");
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_DWORD *)(a1 + 136));
  v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L" ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_DWORD *)(a1 + 140));
  if ( *(_BYTE *)(a1 + 160) )
  {
    v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfTypeId=");
    v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v34, a1 + 144, 1u);
    v22 = v19;
    if ( v19[3] >= 8uLL )
      v22 = (_QWORD *)*v19;
    v23 = v19[2];
    v30 = (__int64)v22;
    v31 = v23;
    Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__int64)&v30, v20, v21);
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfTypeId=<None>");
  }
  v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfExplicitScopeString=");
  v26 = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v26 = *(_QWORD *)(a1 + 168);
  v27 = *(_QWORD *)(a1 + 184);
  v30 = v26;
  v31 = v27;
  Microsoft::Diagnostics::WideStringStream::AppendString(v24, (__int64)&v30, (__int64)v24, v25);
  v28 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"wnfExplicitScopeType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(unsigned __int16 *)(a1 + 200));
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
