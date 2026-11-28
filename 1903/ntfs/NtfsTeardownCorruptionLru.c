/*
 * XREFs of NtfsTeardownCorruptionLru @ 0x1C014F970
 * Callers:
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01DA0C0 (NtfsFreeCorruptionLruElement.c)
 */

__int64 __fastcall NtfsTeardownCorruptionLru(__int64 a1)
{
  char v2; // di
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6864)) )
  {
    v2 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 6864), 1u);
  }
  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 6968);
  if ( v3 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 6968), &Enumerator);
    while ( 1 )
    {
      v5 = RtlEnumerateEntryHashTable(v3, &Enumerator);
      if ( !v5 )
        break;
      NtfsFreeCorruptionLruElement(v3, v5);
    }
    RtlEndEnumerationHashTable(v3, &Enumerator);
    RtlDeleteHashTable(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 6968), 0);
    *(_QWORD *)(a1 + 6968) = 0LL;
  }
  if ( v2 )
    ExReleaseResourceLite((PERESOURCE)(a1 + 6864));
  return 0LL;
}
