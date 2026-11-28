/*
 * XREFs of IppLbEnqueueInlineMode @ 0x1C018B024
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbEnqueueInlineMode(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 Parameter; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  Parameter = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  while ( *a2 )
  {
    v4 = KfRaiseIrql(2u);
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 18144) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
    if ( *a2 )
    {
      **(_QWORD **)(v5 + 16) = *a2;
      *(_QWORD *)(v5 + 16) = a2[1];
    }
    *a2 = 0LL;
    a2[1] = a2;
    if ( !*(_BYTE *)(v5 + 28) )
    {
      *(_BYTE *)(v5 + 28) = 1;
      v8 = 0LL;
      Parameter = v5;
      LOBYTE(v9) = v4;
      KeExpandKernelStackAndCalloutEx(
        (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
        &Parameter,
        0x4800uLL,
        0,
        *(PVOID *)(v5 + 32));
      v6 = *(_QWORD *)(v5 + 8);
      if ( v6 )
      {
        *(_QWORD *)a2[1] = v6;
        a2[1] = *(_QWORD *)(v5 + 16);
      }
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = v5 + 8;
      *(_BYTE *)(v5 + 28) &= ~1u;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
    KeLowerIrql(v4);
  }
}
