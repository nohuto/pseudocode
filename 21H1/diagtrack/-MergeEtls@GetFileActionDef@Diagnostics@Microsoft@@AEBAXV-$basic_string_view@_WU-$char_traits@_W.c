/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180271780
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802706E0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D196C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int128 *a2, __int64 a3)
{
  unsigned __int64 *result; // rax
  __int64 (__fastcall ***v5)(); // rdx
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-79h] BYREF
  __int128 v9; // [rsp+30h] [rbp-69h] BYREF
  __int128 v10; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v11[8]; // [rsp+50h] [rbp-49h] BYREF
  char v12; // [rsp+90h] [rbp-9h]
  __int64 (__fastcall **v13)(); // [rsp+A0h] [rbp+7h] BYREF
  __int128 v14; // [rsp+A8h] [rbp+Fh]
  __int64 (__fastcall ***v15)(); // [rsp+D8h] [rbp+3Fh]

  v8 = 0;
  v11[0] = off_1802D55F8;
  v11[1] = a3;
  v11[7] = v11;
  v12 = 1;
  *(_QWORD *)&v9 = &v8;
  *((_QWORD *)&v9 + 1) = a3;
  v13 = off_1802D5628;
  v14 = v9;
  v15 = &v13;
  *(_QWORD *)&v9 = L"*.etl";
  *((_QWORD *)&v9 + 1) = 5LL;
  v10 = *a2;
  result = (unsigned __int64 *)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
                                 &v10,
                                 &v9,
                                 (__int64)&v13,
                                 (__int64)v11);
  if ( v15 )
  {
    v5 = &v13;
    LOBYTE(v5) = v15 != &v13;
    result = (unsigned __int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v15)[4])(
                                   v15,
                                   v5);
  }
  if ( v8 )
  {
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Merge succeeded, but some events were lost: ");
    v7 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, v8);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v7, L"\r\n");
  }
  return result;
}
