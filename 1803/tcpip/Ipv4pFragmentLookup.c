/*
 * XREFs of Ipv4pFragmentLookup @ 0x1C01803E4
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C016AB88 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv4pFragmentLookup(__int64 *a1, int a2, __int64 a3, KIRQL *a4)
{
  __int64 v5; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v5 = *a1;
  v9 = *(_QWORD *)(v5 + 40);
  Context.Signature = 0LL;
  v10 = IppReassemblyHashKey(v5, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 20416));
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 20424), v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 20424), &Context) )
  {
    v12 = i;
    if ( !i )
      return 0LL;
    if ( (__int64 *)i[2].Linkage.Blink == a1
      && LODWORD(i[3].Signature) == a2
      && HIDWORD(i[6].Linkage.Flink) == *(_DWORD *)(a3 + 12)
      && LODWORD(i[6].Linkage.Blink) == *(_DWORD *)(a3 + 16) )
    {
      break;
    }
LABEL_8:
    ;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[2]);
  if ( HIDWORD(v12[2].Signature) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[2]);
    goto LABEL_8;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 20416));
  return v12;
}
