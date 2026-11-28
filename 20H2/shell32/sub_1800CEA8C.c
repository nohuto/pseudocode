/*
 * XREFs of sub_1800CEA8C @ 0x1800CEA8C
 * Callers:
 *     sub_180060394 @ 0x180060394 (sub_180060394.c)
 *     sub_1800CDEC8 @ 0x1800CDEC8 (sub_1800CDEC8.c)
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 *     sub_1801C4998 @ 0x1801C4998 (sub_1801C4998.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CEA8C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NTSTATUS (__cdecl *v6)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // r10
  HMODULE ModuleHandleW; // rax

  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  ModuleHandleW = qword_1806D6888;
  if ( !qword_1806D6888 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    qword_1806D6888 = ModuleHandleW;
  }
  NtQueryWnfStateData_0 = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  else
    return 3221225785LL;
}
