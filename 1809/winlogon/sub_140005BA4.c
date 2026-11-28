/*
 * XREFs of sub_140005BA4 @ 0x140005BA4
 * Callers:
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_140005A30 @ 0x140005A30 (sub_140005A30.c)
 *     sub_140052BA0 @ 0x140052BA0 (sub_140052BA0.c)
 *     sub_140052D4C @ 0x140052D4C (sub_140052D4C.c)
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140005BA4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NTSTATUS (__cdecl *v6)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // r10
  HMODULE v9; // rax

  v6 = NtQueryWnfStateData;
  if ( NtQueryWnfStateData )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  v9 = (HMODULE)sub_1400226F0();
  NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v9, "NtQueryWnfStateData");
  v6 = NtQueryWnfStateData;
  if ( NtQueryWnfStateData )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  else
    return 3221225785LL;
}
