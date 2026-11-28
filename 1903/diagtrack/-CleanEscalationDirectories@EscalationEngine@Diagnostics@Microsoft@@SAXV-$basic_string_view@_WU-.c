/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012D054
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C8A0 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180017C98 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1f245b27d74a711e4be04860a6e9afb8__void_ @ 0x18001AAC0 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_18001AAC0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012D20C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__int128 *a1)
{
  void *v2; // rax
  const wchar_t *v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // edx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int128 v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int128 v13; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[72]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD Src[7]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v17[7]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v18; // [rsp+130h] [rbp+28h]

  v12 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"DiagTrack");
  v3 = L"Agent_";
  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
    v3 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, (__int64)v3);
  if ( *((_QWORD *)a1 + 1) )
  {
    v11 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v11, v4, v5);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v15);
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_1f245b27d74a711e4be04860a6e9afb8__void_(v17);
  memset_0(v14, v6, (unsigned int)(v6 + 72));
  v14[0] = 0;
  v14[64] = 0;
  v7 = Src;
  if ( Src[3] >= 8uLL )
    v7 = (_QWORD *)Src[0];
  *(_QWORD *)&v11 = v7;
  *((_QWORD *)&v11 + 1) = Src[2];
  v13 = v11;
  v8 = v15;
  if ( v15[3] >= 8uLL )
    v8 = (_QWORD *)v15[0];
  *(_QWORD *)&v11 = v8;
  *((_QWORD *)&v11 + 1) = v15[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v11, &v13, v17, v14);
  if ( v18 )
  {
    v9 = v17;
    LOBYTE(v9) = v18 != v17;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v9);
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
