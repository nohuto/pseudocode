/*
 * XREFs of EfspCryptoCheckForVetoCompletionRoutine @ 0x1C0287D90
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x1C0281A24 (NtOfsCheckForCryptoOffloadPresenceState.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C0281D18 (NtOfsSetForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCryptoCheckForVetoCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  volatile signed __int32 *v6; // rbp
  int v7; // eax
  int v8; // r8d
  void *v9; // rcx

  v3 = 0;
  if ( a2 && a3 )
  {
    ExAcquireFastMutex(&stru_1C00AEDD0);
    v6 = *(volatile signed __int32 **)a3;
    v3 = 1;
    if ( NtOfsCheckForCryptoOffloadPresenceState(*(int **)a3, 1, 3) )
    {
      v7 = *(_DWORD *)(a2 + 48);
      if ( v7 == -1073741808 || v7 == -1073741637 || v7 == -1073741822 )
      {
        v8 = 2;
        goto LABEL_10;
      }
      if ( v7 >= 0 )
      {
        v8 = 1;
LABEL_10:
        NtOfsSetForCryptoOffloadPresenceState(v6, 1, v8);
      }
    }
    ObfDereferenceObject(*(PVOID *)(a3 + 8));
    ExFreePoolWithTag((PVOID)a3, 0x6D736645u);
  }
  v9 = *(void **)(a2 + 72);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0x6D736645u);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  if ( v3 )
    ExReleaseFastMutex(&stru_1C00AEDD0);
  return 0LL;
}
