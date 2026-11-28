/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C0014BFC
 * Callers:
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  PVOID *v1; // rdi

  v1 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( *(int *)(a1 + 184) >= 0 )
    {
      if ( qword_1C00903E0 )
      {
        qword_1C00903E0(a1 + 488);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8768LL));
      }
    }
    else
    {
      if ( qword_1C00903F8 )
        qword_1C00903F8(a1 + 488, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 216LL));
      if ( *(int *)(a1 + 184) < 0 )
        _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0x7FFFFFFFu);
    }
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 0);
      *v1 = 0LL;
    }
  }
  *(_DWORD *)(a1 + 500) = 0;
}
