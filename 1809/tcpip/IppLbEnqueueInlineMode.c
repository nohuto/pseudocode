/*
 * XREFs of IppLbEnqueueInlineMode @ 0x1C01897F4
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbEnqueueInlineMode(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // al
  __int64 v5; // r8
  KIRQL v6; // si
  __int64 v7; // rbx
  __int64 v8; // rdx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  KIRQL v10; // [rsp+40h] [rbp-18h]

  while ( *a2 )
  {
    v4 = KfRaiseIrql(2u);
    LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
    v6 = v4;
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 20248) + 8 * v5);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    if ( *a2 )
    {
      **(_QWORD **)(v7 + 16) = *a2;
      *(_QWORD *)(v7 + 16) = a2[1];
    }
    *a2 = 0LL;
    a2[1] = a2;
    if ( !*(_BYTE *)(v7 + 28) )
    {
      *(_BYTE *)(v7 + 28) = 1;
      Parameter[1] = 0LL;
      Parameter[0] = v7;
      v10 = v6;
      KeExpandKernelStackAndCalloutEx(
        (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
        Parameter,
        0x4800uLL,
        0,
        *(PVOID *)(v7 + 32));
      v8 = *(_QWORD *)(v7 + 8);
      if ( v8 )
      {
        *(_QWORD *)a2[1] = v8;
        a2[1] = *(_QWORD *)(v7 + 16);
      }
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = v7 + 8;
      *(_BYTE *)(v7 + 28) &= ~1u;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    KeLowerIrql(v6);
  }
}
