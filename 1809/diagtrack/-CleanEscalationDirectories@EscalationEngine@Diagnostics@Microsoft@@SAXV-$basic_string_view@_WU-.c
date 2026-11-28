/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012C8A0
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C138 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001CABC (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_1f245b27d74a711e4be04860a6e9afb8__void_ @ 0x180022644 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_180022644.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CA68 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__int128 *a1)
{
  const wchar_t *v2; // rbx
  void *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int128 v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v13[72]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD Src[7]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v16[7]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v17; // [rsp+130h] [rbp+28h]

  v11 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = L"Agent_";
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v2 = L"_";
  v3 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"DiagTrack");
  Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)v2);
  if ( *((_QWORD *)a1 + 1) )
  {
    v10 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v10, v4, v5);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v14);
  std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_1f245b27d74a711e4be04860a6e9afb8__void_(v16);
  memset_0(v13, 0, sizeof(v13));
  v13[0] = 0;
  v13[64] = 0;
  v6 = Src;
  if ( Src[3] >= 8uLL )
    v6 = (_QWORD *)Src[0];
  *(_QWORD *)&v10 = v6;
  *((_QWORD *)&v10 + 1) = Src[2];
  *(_OWORD *)&v12[1] = v10;
  v7 = v14;
  if ( v14[3] >= 8uLL )
    v7 = (_QWORD *)v14[0];
  *(_QWORD *)&v10 = v7;
  *((_QWORD *)&v10 + 1) = v14[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v10, &v12[1], v16, v13);
  if ( v17 )
  {
    v8 = v16;
    LOBYTE(v8) = v17 != v16;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v8);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
