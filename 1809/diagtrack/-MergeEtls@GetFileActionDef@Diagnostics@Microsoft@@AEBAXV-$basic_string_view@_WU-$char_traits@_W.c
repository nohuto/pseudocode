/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@@Z @ 0x1802312C4
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int128 *a2, void *a3)
{
  __int64 result; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned int v9; // [rsp+28h] [rbp-89h] BYREF
  __int128 v10; // [rsp+38h] [rbp-79h] BYREF
  __int64 v11; // [rsp+48h] [rbp-69h]
  __int128 v12; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v13[80]; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v14[7]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD *v15; // [rsp+F0h] [rbp+3Fh]

  v11 = -2LL;
  v9 = 0;
  v14[0] = off_180266488;
  v14[1] = &v9;
  v15 = v14;
  memset_0(v13, 0, 0x48uLL);
  v13[0] = 0;
  v13[64] = 0;
  *(_QWORD *)&v10 = L"*.etl";
  *((_QWORD *)&v10 + 1) = 5LL;
  v12 = *a2;
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v12, &v10, (__int64)v14, (__int64)v13);
  if ( v15 )
  {
    v6 = v14;
    LOBYTE(v6) = v15 != v14;
    result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v6);
  }
  if ( v9 )
  {
    v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                     a3,
                     (__int64)L"Merge succeeded, but some events were lost: ");
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, v9);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"\r\n");
  }
  return result;
}
