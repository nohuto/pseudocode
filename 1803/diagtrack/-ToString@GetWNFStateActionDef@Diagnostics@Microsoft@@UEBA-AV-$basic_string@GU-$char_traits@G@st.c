/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801D6690
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned int *v8; // rbx
  __int64 v9; // r14
  unsigned __int64 v10; // r15
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  const unsigned __int16 *v15; // rbx
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  unsigned __int64 v17; // r8
  const unsigned __int16 *v18; // rbx
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  unsigned __int16 v20; // di
  struct Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  _BYTE v26[48]; // [rsp+28h] [rbp-58h] BYREF
  _OWORD v27[2]; // [rsp+58h] [rbp-28h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v26);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v27);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v26,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v27);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v26,
         L"uploadAsHexString=",
         0x12uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_BYTE *)(a1 + 120));
  v8 = *(unsigned int **)(a1 + 128);
  v9 = 0LL;
  v10 = (unsigned __int64)(*(_QWORD *)(a1 + 136) - (_QWORD)v8 + 3LL) >> 2;
  if ( (unsigned __int64)v8 > *(_QWORD *)(a1 + 136) )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v26,
              L"wnfBufferType=",
              0xEuLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(v11, *v8++);
      ++v9;
    }
    while ( v9 != v10 );
  }
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v26,
          L"wnfStateName=",
          0xDuLL);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_DWORD *)(a1 + 152));
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, L" ", 1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_DWORD *)(a1 + 156));
  v15 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, *(_QWORD *)(a1 + 160), 1u);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v26,
          L"wnfTypeId=",
          0xAuLL);
  v17 = *((_QWORD *)v15 + 2);
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const unsigned __int16 **)v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, v15, v17);
  std::wstring::_Tidy_deallocate((__int64)v27);
  v18 = (const unsigned __int16 *)(a1 + 168);
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v26,
          L"wnfExplicitScopeString=",
          0x17uLL);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v18 = *(const unsigned __int16 **)v18;
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, v18, *(_QWORD *)(a1 + 184));
  v20 = *(_WORD *)(a1 + 200);
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v26,
          L"wnfExplicitScopeType=",
          0x15uLL);
  v22 = (__int64)v21;
  v23 = 1LL;
  if ( *((_QWORD *)v21 + 5) > 1uLL )
    v23 = *((_QWORD *)v21 + 5);
  std::wstring::reserve((char **)v21, ((v23 + *((_QWORD *)v21 + 2)) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  v24 = *(_QWORD *)(v22 + 40);
  if ( v24 )
  {
    if ( v24 > 1 )
      std::wstring::append(v22, v24 - 1, *(unsigned __int16 *)(v22 + 34));
    std::wstring::push_back((const void **)v22, v20);
    *(_QWORD *)(v22 + 40) = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v22, v20);
  }
  std::wstring::wstring(a2, (__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return a2;
}
