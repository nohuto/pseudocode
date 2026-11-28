/*
 * XREFs of ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D7FC
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x18018CD68 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Delet.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CA68 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  _QWORD *v3; // rax
  WCHAR *v4; // rax
  _QWORD *v5; // rdx
  __m128i v6; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-D0h]
  __m128i v8; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v9[72]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR v10[8]; // [rsp+A0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-58h]
  _QWORD Src[7]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v13[7]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v14; // [rsp+130h] [rbp+28h]

  v7 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v6, v1, v2);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"*");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10[0] = 0;
  std::wstring::assign((char *)v10, L"%DiagtrackStorageRoot%\\TimeTravelDebuggingStorage", 0x31uLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v10, 1);
  v13[0] = off_18026CC08;
  v14 = v13;
  memset_0(v9, 0, sizeof(v9));
  v9[0] = 0;
  v9[64] = 0;
  v3 = Src;
  if ( Src[3] >= 8uLL )
    v3 = (_QWORD *)Src[0];
  v6.m128i_i64[0] = (__int64)v3;
  v6.m128i_i64[1] = Src[2];
  v8 = v6;
  v4 = v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = *(WCHAR **)v10;
  v6.m128i_i64[0] = (__int64)v4;
  v6.m128i_i64[1] = si128.m128i_i64[0];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v6, &v8, (__int64)v13, (__int64)v9);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
