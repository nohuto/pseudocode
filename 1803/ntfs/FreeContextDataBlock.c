/*
 * XREFs of FreeContextDataBlock @ 0x1C0224148
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0055C80 (EfsGenerateEncryptionContext.c)
 *     EfsCleanup @ 0x1C0224840 (EfsCleanup.c)
 *     EfsDeleteContextOnError @ 0x1C02248C0 (EfsDeleteContextOnError.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C022A14C (EfsSetStreamEncryptionStatus.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // eax
  void *v4; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    v3 = v2[1];
    if ( (v3 == 26126 || v3 == 26128 || v3 == 536897040 || v3 == 1073767952) && v2[14] == 1 )
    {
      v4 = (void *)*((_QWORD *)v2 + 8);
      if ( v4 )
        BCryptDestroyKey(v4);
    }
    memset(v2 + 14, 0, *v2 - 63LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 6), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
