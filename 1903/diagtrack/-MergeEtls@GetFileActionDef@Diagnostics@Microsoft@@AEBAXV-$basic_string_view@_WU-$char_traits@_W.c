/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18024D184
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024BDE0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180098EE8 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int128 *a2, __int64 a3)
{
  char result; // al
  __int64 (__fastcall ***v6)(); // rdx
  _WORD *v7; // rax
  _WORD *v8; // rax
  unsigned int v9; // [rsp+28h] [rbp-89h] BYREF
  __int128 v10; // [rsp+38h] [rbp-79h] BYREF
  __int64 v11; // [rsp+48h] [rbp-69h]
  __int128 v12; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v13[80]; // [rsp+68h] [rbp-49h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+B8h] [rbp+7h] BYREF
  __int128 v15; // [rsp+C0h] [rbp+Fh]
  __int64 (__fastcall ***v16)(); // [rsp+F0h] [rbp+3Fh]

  v11 = -2LL;
  v9 = 0;
  *(_QWORD *)&v10 = &v9;
  *((_QWORD *)&v10 + 1) = a3;
  v14 = off_180291238;
  v15 = v10;
  v16 = &v14;
  memset_0(v13, 0, 0x48uLL);
  *(_QWORD *)&v10 = L"*.etl";
  *((_QWORD *)&v10 + 1) = 5LL;
  v12 = *a2;
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v12, &v10, (__int64)&v14, (__int64)v13);
  if ( v16 )
  {
    v6 = &v14;
    LOBYTE(v6) = v16 != &v14;
    result = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v16)[4])(v16, v6);
  }
  if ( v9 )
  {
    v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                    (void *)(a3 + 152),
                    (__int64)L"Merge succeeded, but some events were lost: ");
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, v9);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"\r\n");
  }
  return result;
}
