/*
 * XREFs of Ipv4pFragmentLookup @ 0x1C00CA564
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C00CA678 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv4pFragmentLookup(_LIST_ENTRY *a1, __int64 a2, __int64 a3, KIRQL *a4)
{
  _LIST_ENTRY *Flink; // rcx
  int v8; // r15d
  _LIST_ENTRY *Blink; // rdi
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  Flink = a1->Flink;
  v8 = a2;
  Blink = Flink[2].Blink;
  Context.Signature = 0LL;
  v10 = IppReassemblyHashKey(Flink, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Blink[1269]);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1269].Blink, v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1269].Blink, &Context) )
  {
    v12 = i;
    if ( !i )
      break;
    if ( i[2].Linkage.Blink == a1
      && LODWORD(i[5].Linkage.Flink) == v8
      && HIDWORD(i[6].Linkage.Blink) == *(_DWORD *)(a3 + 12)
      && LODWORD(i[6].Signature) == *(_DWORD *)(a3 + 16) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[2]);
      if ( HIDWORD(v12[2].Signature) != 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1269]);
        return v12;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[2]);
    }
  }
  return 0LL;
}
