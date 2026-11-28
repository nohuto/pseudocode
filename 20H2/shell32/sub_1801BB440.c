/*
 * XREFs of sub_1801BB440 @ 0x1801BB440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BB440(unsigned int a1)
{
  ULONG (__cdecl *RtlNtStatusToDosErrorNoTeb)(NTSTATUS); // rax
  unsigned int v2; // ebx
  HMODULE v4; // rax

  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))qword_1806DA738;
  v2 = 0;
  if ( qword_1806DA738 )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  v4 = sub_1800CEB88();
  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))GetProcAddress(v4, "RtlNtStatusToDosErrorNoTeb");
  qword_1806DA738 = (__int64)RtlNtStatusToDosErrorNoTeb;
  if ( RtlNtStatusToDosErrorNoTeb )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  return v2;
}
