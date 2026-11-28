/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01651E0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppRssCountActivity @ 0x1C0161D6C (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST *a2)
{
  __int64 v2; // r15
  struct _NET_BUFFER_LIST *Alignment; // rdi
  __int64 v4; // r12
  unsigned __int8 CurrentIrql; // r14
  KIRQL v7; // si
  __int64 v8; // rbx
  __int64 CurrentProcessorNumber; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  PNET_BUFFER v13; // rax
  struct _NET_BUFFER_LIST *v14; // [rsp+78h] [rbp+10h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+20h]

  v14 = a2;
  v2 = 0LL;
  Alignment = a2;
  v4 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v7 = CurrentIrql;
  if ( CurrentIrql < 2u )
    v7 = KfRaiseIrql(2u);
  v8 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18208) + 192 * CurrentProcessorNumber);
  v16 = v10;
  if ( Alignment )
  {
    do
    {
      if ( ((__int64)Alignment->NetBufferListInfo[9] & 0xFFFF00) != 0 )
        IppRssCountActivity(
          (char)Alignment->NetBufferListInfo[8],
          (int)Alignment->NetBufferListInfo[16],
          &ProcNumber.Group);
      FirstNetBuffer = Alignment->FirstNetBuffer;
      Alignment->Scratch = 0LL;
      NetioAdvanceNetBuffer(FirstNetBuffer, 0xEu);
      v13 = Alignment->FirstNetBuffer;
      ++v4;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      v2 += v13->DataLength;
    }
    while ( Alignment );
    v10 = v16;
  }
  *v10 += v4;
  v10[1] += v2;
  *v11 += v4;
  v11[1] += v2;
  IppIndicatePacketsToIpsServiceChain(a1, &v14, 0LL, 1);
  if ( CurrentIrql < 2u )
    KeLowerIrql(v7);
  if ( v14 )
    IppFlcReceivePacketsCore(a1, v14, CurrentIrql >= 2u, 1);
}
