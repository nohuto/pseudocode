/*
 * XREFs of sub_140052350 @ 0x140052350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140052350(unsigned int a1)
{
  ULONG (__cdecl *RtlNtStatusToDosErrorNoTeb)(NTSTATUS); // rax
  unsigned int v2; // ebx
  HMODULE v4; // rax

  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))qword_1400AB2C0;
  v2 = 0;
  if ( qword_1400AB2C0 )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  v4 = sub_1400226F0();
  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))GetProcAddress(v4, "RtlNtStatusToDosErrorNoTeb");
  qword_1400AB2C0 = (__int64)RtlNtStatusToDosErrorNoTeb;
  if ( RtlNtStatusToDosErrorNoTeb )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(a1);
  return v2;
}
