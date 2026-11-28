/*
 * XREFs of FreeContextDataBlock @ 0x1C024D998
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfsCleanup @ 0x1C024E300 (EfsCleanup.c)
 *     EfsDeleteContextOnError @ 0x1C024E380 (EfsDeleteContextOnError.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C0254A04 (EfsSetStreamEncryptionStatus.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // eax
  char *v4; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    v3 = v2[1];
    if ( (v3 == 26126 || v3 == 26128 || v3 == 536897040 || v3 == 1073767952) && v2[20] == 1 )
    {
      v4 = (char *)*((_QWORD *)v2 + 11);
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        BCryptDestroyKey(v4);
    }
    memset(v2 + 20, 0, *v2 - 87LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 9), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
