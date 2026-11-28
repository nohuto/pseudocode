/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F0894
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0624 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180106588 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801ADE58 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__m128i *a1)
{
  unsigned __int64 *v2; // rax
  wchar_t *v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int64 *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __m128i v10; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[4]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 Src[7]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v15[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"DiagTrack");
  v3 = L"Agent_";
  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
    v3 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, v3);
  if ( a1->m128i_i64[1] )
  {
    v10 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v10, v4, v5);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v13);
  v15[0] = &std::_Func_impl_no_alloc<_lambda_1f245b27d74a711e4be04860a6e9afb8_,bool,AutoFindFile const &>::`vftable';
  v16 = v15;
  memset_0(v12, 0, sizeof(v12));
  v12[0] = 0;
  v12[64] = 0;
  v6 = Src;
  if ( Src[3] >= 8 )
    v6 = (unsigned __int64 *)Src[0];
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = Src[2];
  v7 = v13;
  if ( v13[3] >= 8uLL )
    v7 = (_QWORD *)v13[0];
  v10.m128i_i64[0] = (__int64)v7;
  v10.m128i_i64[1] = v13[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v10, &v11, (__int64)v15, (__int64)v12);
  if ( v16 )
  {
    v8 = v15;
    LOBYTE(v8) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v8);
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
