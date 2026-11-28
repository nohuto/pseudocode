/*
 * XREFs of NtfsFreeMftViewCounts @ 0x1C0150D68
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7392) )
  {
    v2 = *(_QWORD **)(a1 + 7408);
    for ( i = 0; i < *(_DWORD *)(a1 + 7400); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7408) = 0LL;
    *(_DWORD *)(a1 + 7400) = 0;
    *(_DWORD *)(a1 + 7384) = 0;
    *(_DWORD *)(a1 + 7388) = 0;
    *(_DWORD *)(a1 + 7392) = 0;
    *(_DWORD *)(a1 + 7396) = 0;
  }
}
