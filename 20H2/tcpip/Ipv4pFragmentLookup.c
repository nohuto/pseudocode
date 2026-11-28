/*
 * XREFs of Ipv4pFragmentLookup @ 0x1C0191218
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0191B08 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C0179090 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv4pFragmentLookup(__int64 *a1, int a2, __int64 a3, KIRQL *a4)
{
  __int64 v6; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v6 = *a1;
  v9 = *(_QWORD *)(v6 + 40);
  Context.Signature = 0LL;
  v10 = IppReassemblyHashKey(v6, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 22408));
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 22416), v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 22416), &Context) )
  {
    v12 = i;
    if ( !i )
      return 0LL;
    if ( (__int64 *)i[2].Linkage.Blink == a1
      && LODWORD(i[5].Linkage.Flink) == a2
      && HIDWORD(i[6].Linkage.Blink) == *(_DWORD *)(a3 + 12)
      && LODWORD(i[6].Signature) == *(_DWORD *)(a3 + 16) )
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
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 22408));
  return v12;
}
