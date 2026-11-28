/*
 * XREFs of IppLoopbackEnqueue @ 0x1C008D00C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 * Callees:
 *     IppPopGenericList @ 0x1C008D208 (IppPopGenericList.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppInspectLocalPacketsOut @ 0x1C00933F4 (IppInspectLocalPacketsOut.c)
 */

void __fastcall IppLoopbackEnqueue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  char v4; // r12
  __int64 i; // r15
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  int v10; // r9d
  __int64 *v11; // rbx
  KIRQL v12; // al
  __int64 v13; // rdx
  unsigned int v14; // ecx
  KIRQL v15; // bl
  bool v16; // zf
  PVOID Context; // [rsp+28h] [rbp-29h]
  int v18; // [rsp+40h] [rbp-11h]
  int v19; // [rsp+60h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+27h] BYREF
  __int64 *v21; // [rsp+80h] [rbp+2Fh]
  __int64 Parameter; // [rsp+88h] [rbp+37h] BYREF
  KIRQL v23; // [rsp+90h] [rbp+3Fh]

  v3 = 0;
  v20 = 0LL;
  v4 = a3;
  v21 = &v20;
  for ( i = a1; ; a1 = i )
  {
    v9 = IppPopGenericList(a1, a2, a3);
    v11 = (__int64 *)v9;
    if ( !v9 )
      break;
    v7 = *(_QWORD *)(*(_QWORD *)(v9 + 208) + 8LL);
    *(_BYTE *)(v9 + 177) &= ~0x40u;
    if ( v4 )
    {
      LOBYTE(v10) = (*(_BYTE *)(v9 + 88) & 4) != 0;
      v8 = IppInspectLocalPacketsOut(
             &Ipv4Global != (int *)a2 ? 0x29 : 0,
             *(_QWORD *)(v9 + 216),
             (int)v9 + 224,
             v10,
             v7,
             0,
             1,
             v18,
             *(unsigned __int16 *)(v9 + 60),
             1500,
             v10,
             v19,
             *(_DWORD *)(v9 + 188),
             *(_QWORD *)(v9 + 8));
    }
    else
    {
      v8 = 0;
    }
    if ( v8 < 1 )
    {
      ++v3;
      *v21 = (__int64)v11;
      v21 = v11;
      *(_QWORD *)(v11[1] + 272) = *(unsigned int *)(v7 + 8);
    }
    else
    {
      if ( (unsigned int)(v8 - 1) <= 1 )
        *(_DWORD *)(v11[1] + 140) = -1073741285;
      IppCompleteAndFreePacketList(v11, 0LL);
    }
  }
  if ( v20 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 18168));
    v14 = *(_DWORD *)(a2 + 18176);
    v15 = v12;
    if ( v14 <= *(_DWORD *)(a2 + 17632) )
    {
      if ( v20 )
      {
        **(_QWORD **)(a2 + 18160) = v20;
        *(_QWORD *)(a2 + 18160) = v21;
        v14 = *(_DWORD *)(a2 + 18176);
      }
      v16 = *(_BYTE *)(a2 + 18192) == 0;
      *(_DWORD *)(a2 + 18176) = v14 + v3;
      if ( v16 && !*(_BYTE *)(a2 + 18193) )
      {
        Context = *(PVOID *)(a2 + 18200);
        *(_BYTE *)(a2 + 18193) = 1;
        Parameter = a2;
        v23 = v12;
        KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)IppLoopbackTransmitCalloutRoutine,
          &Parameter,
          0x4800uLL,
          0,
          Context);
      }
    }
    else
    {
      LOBYTE(v13) = 1;
      IppCompleteAndFreePacketList(v20, v13);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 18168), v15);
  }
}
