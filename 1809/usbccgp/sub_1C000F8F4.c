/*
 * XREFs of sub_1C000F8F4 @ 0x1C000F8F4
 * Callers:
 *     sub_1C00094E0 @ 0x1C00094E0 (sub_1C00094E0.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0027F80 @ 0x1C0027F80 (sub_1C0027F80.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C000F8F4(__int64 a1, char a2)
{
  KIRQL v4; // r15
  unsigned int i; // edi
  __int64 v6; // r14
  void *v7; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  if ( *(_QWORD *)(a1 + 88) )
  {
    for ( i = 0; i < *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 4LL); ++i )
    {
      v6 = *(_QWORD *)(a1 + 88);
      v7 = *(void **)(v6 + 16LL * i + 8);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0x43627355u);
        *(_QWORD *)(v6 + 16LL * i + 8) = 0LL;
      }
    }
    if ( a2 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x43627355u);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), v4);
}
