/*
 * XREFs of ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019450C
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180193AA4 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Delet.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012D20C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D0h]
  __int128 v8; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[72]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v10[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD Src[7]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v12[7]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v13; // [rsp+128h] [rbp+28h]

  v7 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v6, v1, v2);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"*");
  std::wstring::wstring((__int64)v10, (const void **)&off_18029E540);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v10, 1);
  v12[0] = off_180298190;
  v13 = v12;
  memset_0(v9, 0, sizeof(v9));
  v3 = Src;
  if ( Src[3] >= 8uLL )
    v3 = (_QWORD *)Src[0];
  *(_QWORD *)&v6 = v3;
  *((_QWORD *)&v6 + 1) = Src[2];
  v8 = v6;
  v4 = v10;
  if ( v10[3] >= 8uLL )
    v4 = (_QWORD *)v10[0];
  *(_QWORD *)&v6 = v4;
  *((_QWORD *)&v6 + 1) = v10[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v6, &v8, (__int64)v12, (__int64)v9);
  if ( v13 )
  {
    v5 = v12;
    LOBYTE(v5) = v13 != v12;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
