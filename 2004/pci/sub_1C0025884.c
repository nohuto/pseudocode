/*
 * XREFs of sub_1C0025884 @ 0x1C0025884
 * Callers:
 *     sub_1C0069DE0 @ 0x1C0069DE0 (sub_1C0069DE0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0025884(__int64 a1)
{
  void *v2; // rdi
  _QWORD *v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  v2 = *(void **)(*(_QWORD *)(a1 + 144) + 960LL);
  if ( v2 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(a1 + 1560) )
    {
      v3 = (_QWORD *)(a1 + 1536);
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 960LL);
      v5 = *(_QWORD **)(v4 + 48);
      v6 = v4 + 40;
      if ( *v5 != v6 )
        __fastfail(3u);
      *v3 = v6;
      *(_QWORD *)(a1 + 1544) = v5;
      *v5 = v3;
      *(_QWORD *)(v6 + 8) = v3;
      *(_BYTE *)(a1 + 1560) = 1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 144) + 960LL), 0, 0);
    KeLeaveCriticalRegion();
  }
}
