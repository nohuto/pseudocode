/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C00195B8
 * Callers:
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  PVOID *v1; // rbx

  v1 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( *(int *)(a1 + 184) >= 0 )
    {
      if ( qword_1C00872A0 )
      {
        qword_1C00872A0(a1 + 488);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 8488LL));
      }
    }
    else if ( qword_1C00872B8 )
    {
      qword_1C00872B8(a1 + 488, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 216LL));
    }
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 0);
      *v1 = 0LL;
    }
  }
}
