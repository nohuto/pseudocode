/*
 * XREFs of DestroyPingPongs @ 0x1C0009420
 * Callers:
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 */

unsigned __int64 __fastcall DestroyPingPongs(__int64 a1)
{
  unsigned __int64 result; // rax
  PVOID v3; // rcx
  unsigned int i; // esi
  __int64 v5; // rbx

  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 208), 0);
  v3 = *(PVOID *)(a1 + 168);
  if ( v3 )
  {
    result = (unsigned __int64)MmBadPointer;
    if ( v3 != MmBadPointer )
    {
      CancelAllPingPongIrps(a1);
      for ( i = 0; i < *(_DWORD *)(a1 + 160); ++i )
      {
        v5 = 224LL * i;
        IoFreeIrp(*(PIRP *)(*(_QWORD *)(a1 + 168) + v5 + 8));
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 168) + v5 + 16), 0);
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
      result = (unsigned __int64)MmBadPointer;
      *(_DWORD *)(a1 + 160) = 0;
      *(_QWORD *)(a1 + 168) = MmBadPointer;
    }
  }
  return result;
}
