/*
 * XREFs of IppFindBestDropCandidateInSet @ 0x1C0194198
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C00C819C (IppCheckReassemblyQuota.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindBestDropCandidateInSet(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  ULONG_PTR v9; // rbx
  __int64 v10; // r15
  KIRQL v11; // al
  __int64 v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v13; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  int Flink_high; // eax
  unsigned int Blink; // r10d
  unsigned int v17; // r9d
  unsigned int v18; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  memset(&Context, 0, sizeof(Context));
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 16);
  v10 = MEMORY[0xFFFFF78000000014] / 100000LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = 1LL;
  NewIrql = v11;
  if ( *(_DWORD *)(a2 + 64) != 1 )
    v12 = 6LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  v13 = (_RTL_DYNAMIC_HASH_TABLE *)&SpinLock[v12];
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&SpinLock[v12], v9, &Context);
        ;
        i = RtlGetNextEntryHashTable(v13, &Context) )
  {
    v19 = i;
    if ( !i )
      break;
    if ( !HIDWORD(i[2].Signature) )
    {
      Flink_high = HIDWORD(i[3].Linkage.Flink);
      Blink = (unsigned int)v19[3].Linkage.Blink;
      if ( (_DWORD)v10 == Flink_high )
        v17 = (unsigned int)v19[3].Linkage.Blink;
      else
        v17 = Blink / ((int)v10 - Flink_high);
      v18 = Blink / (LODWORD(v19[3].Linkage.Flink) - Blink);
      if ( v17 < 0x32 && (!v6 || v7 > v17) )
      {
        v6 = v19;
        v7 = v17;
      }
      if ( v18 < 6 && (!v5 || v18 < v8) )
      {
        v5 = v19;
        v8 = Blink / (LODWORD(v19[3].Linkage.Flink) - Blink);
      }
    }
  }
  if ( !v6 )
    v6 = v5;
  v20 = v6;
  if ( v6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v6[2]);
    if ( HIDWORD(v6[2].Signature) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v6[2]);
      v20 = 0LL;
    }
  }
  if ( v20 )
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  else
    KeReleaseSpinLock(SpinLock, NewIrql);
  return v20;
}
