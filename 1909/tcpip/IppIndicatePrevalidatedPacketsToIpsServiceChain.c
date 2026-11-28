/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018E918
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppRssCountActivity @ 0x1C0189C34 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018E5D0 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST *a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  struct _NET_BUFFER_LIST *Alignment; // rdi
  KIRQL v6; // si
  unsigned __int8 v7; // bl
  __int64 v8; // rbx
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r12
  _QWORD *v11; // rbp
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  PNET_BUFFER v13; // rax
  char v14; // [rsp+70h] [rbp+8h]
  SLIST_HEADER *v15; // [rsp+78h] [rbp+10h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+80h] [rbp+18h] BYREF
  __int64 CurrentIrql; // [rsp+88h] [rbp+20h]

  v15 = (SLIST_HEADER *)a2;
  ProcNumber = 0;
  v2 = 0LL;
  v3 = 0LL;
  Alignment = a2;
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  v7 = CurrentIrql;
  if ( (unsigned __int8)CurrentIrql < 2u )
    v6 = KfRaiseIrql(2u);
  v14 = v7 >= 2u;
  v8 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18216) + 192LL * CurrentProcessorNumber);
  while ( Alignment )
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
    ++v3;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v2 += v13->DataLength;
  }
  *(_QWORD *)(v10 + 48) += v3;
  *(_QWORD *)(v10 + 56) += v2;
  *v11 += v3;
  v11[1] += v2;
  IppIndicatePacketsToIpsServiceChain(a1, (PNET_BUFFER_LIST *)&v15, 0LL, 1);
  if ( (unsigned __int8)CurrentIrql < 2u )
    KeLowerIrql(v6);
  if ( v15 )
    IppFlcReceivePacketsCore(a1, v15, v14, 1);
}
