/*
 * XREFs of DeferredRoutine @ 0x1C001B4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C001D9C4 @ 0x1C001D9C4 (sub_1C001D9C4.c)
 */

void __fastcall DeferredRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( *(_BYTE *)(DeferredContext + 1283) < 0xAu && (unsigned __int8)sub_1C001D9C4(*(_QWORD *)(DeferredContext + 200)) )
  {
    ++*(_BYTE *)(DeferredContext + 1283);
    KeSetTimer((PKTIMER)(DeferredContext + 1152), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1216));
  }
  else
  {
    if ( (*(_DWORD *)(DeferredContext + 1400) & 0x40000000) != 0 )
    {
      *(_DWORD *)(DeferredContext + 1108) = 0;
      sub_1C0004308(DeferredContext, *(_DWORD *)(DeferredContext + 1096));
      _InterlockedAnd64((volatile signed __int64 *)(DeferredContext + 1400), 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = *(_IRP **)(DeferredContext + 1128);
    *(_QWORD *)(DeferredContext + 1128) = 0LL;
    *((_DWORD *)v5 + 12) = 0;
    IofCompleteRequest(v5, 0);
  }
}
