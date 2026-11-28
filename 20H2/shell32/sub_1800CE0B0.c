/*
 * XREFs of sub_1800CE0B0 @ 0x1800CE0B0
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_1800CDEC8 @ 0x1800CDEC8 (sub_1800CDEC8.c)
 *     sub_1801C4998 @ 0x1801C4998 (sub_1801C4998.c)
 * Callees:
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE0B0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6, int a7)
{
  NTSTATUS (__cdecl *v7)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL); // r10
  HMODULE v12; // rax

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
  v12 = (HMODULE)sub_1800CEB88();
  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))GetProcAddress(v12, "NtUpdateWnfStateData");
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
