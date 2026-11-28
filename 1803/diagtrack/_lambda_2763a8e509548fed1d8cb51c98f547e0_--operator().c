/*
 * XREFs of _lambda_2763a8e509548fed1d8cb51c98f547e0_::operator() @ 0x1801E6FD0
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801CEF64 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AddInspector@ComposedOrInspector@Diagnostics@Microsoft@@QEAAXV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801E72FC (-AddInspector@ComposedOrInspector@Diagnostics@Microsoft@@QEAAXV-$unique_ptr@VIStringInspector@Di.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_2763a8e509548fed1d8cb51c98f547e0_::operator()(
        _QWORD **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  void *v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v15[48]; // [rsp+38h] [rbp-60h] BYREF

  v14[2] = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v15,
               L"^",
               1uLL);
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, a2, v8);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
          v9,
          L" (-user \\\"NT AUTHORITY\\\\SYSTEM\\\" )?(%HvsiContainerId%|[-0-9A-Fa-f]{36}|\\$\\([0-9A-Za-z]+,_containerid\\)) ",
          0x68uLL);
  do
    ++v7;
  while ( a3[v7] );
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, a3, v7);
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, L"$", 1uLL);
  v12 = operator new(0x30uLL);
  v14[1] = 0LL;
  v14[0] = Microsoft::Diagnostics::RegexInspector::RegexInspector((__int64)v12, (__int64)v15, 0);
  Microsoft::Diagnostics::ComposedOrInspector::AddInspector(**a1, v14);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
