/*
 * XREFs of ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802188BC
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180218258 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Delet.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180106588 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  unsigned __int64 *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __m128i v6; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[4]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 Src[7]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v11[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v6, v1, v2);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"*");
  std::wstring::wstring(v9, (__m128i *)&off_1802DA7C0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v9, 1);
  v11[0] = off_1802D3A40;
  v12 = v11;
  memset_0(v8, 0, sizeof(v8));
  v3 = Src;
  if ( Src[3] >= 8 )
    v3 = (unsigned __int64 *)Src[0];
  *(_QWORD *)&v7 = v3;
  *((_QWORD *)&v7 + 1) = Src[2];
  v4 = v9;
  if ( v9[3] >= 8uLL )
    v4 = (_QWORD *)v9[0];
  v6.m128i_i64[0] = (__int64)v4;
  v6.m128i_i64[1] = v9[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v6, &v7, (__int64)v11, (__int64)v8);
  if ( v12 )
  {
    v5 = v11;
    LOBYTE(v5) = v12 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
