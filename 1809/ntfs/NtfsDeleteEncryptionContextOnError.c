/*
 * XREFs of NtfsDeleteEncryptionContextOnError @ 0x1C01DD7D8
 * Callers:
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContextOnError(__int64 a1, __int64 a2, unsigned int a3)
{
  PVOID *v3; // rdi

  v3 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( qword_1C0090430 )
      qword_1C0090430(a2, a3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 216LL), v3);
    if ( *(int *)(a1 + 184) < 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0x7FFFFFFFu);
    if ( *v3 )
    {
      ExFreePoolWithTag(*v3, 0);
      *v3 = 0LL;
    }
  }
}
