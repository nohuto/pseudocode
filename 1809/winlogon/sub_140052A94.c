/*
 * XREFs of sub_140052A94 @ 0x140052A94
 * Callers:
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_140052BA0 @ 0x140052BA0 (sub_140052BA0.c)
 *     sub_140052D4C @ 0x140052D4C (sub_140052D4C.c)
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140052A94(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6, int a7)
{
  NTSTATUS (__cdecl *v7)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL); // r10
  HMODULE v11; // rax

  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  v11 = sub_1400226F0();
  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))GetProcAddress(v11, "NtUpdateWnfStateData");
  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  else
    return 3221225785LL;
}
