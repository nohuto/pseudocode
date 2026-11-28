/*
 * XREFs of UdpCreateMessageIndicationsForCoalesced @ 0x1C0150D70
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 * Callees:
 *     UdpCreateMessageIndication @ 0x1C0004B10 (UdpCreateMessageIndication.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall UdpCreateMessageIndicationsForCoalesced(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        unsigned __int16 a8,
        __int64 *a9,
        _WORD *a10)
{
  unsigned __int16 v10; // di
  __int64 *v11; // r14
  __int64 v12; // r12
  __int16 v13; // bx
  __int64 v14; // rax
  unsigned int v15; // ebp
  struct _NET_BUFFER *v16; // r15
  ULONG v17; // esi
  __int64 v18; // r13
  __int64 MessageIndication; // rax
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rdx
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+8h]
  __int64 v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v26 = a2;
  v25 = a1;
  v10 = a8;
  v11 = &v24;
  v24 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = *(_QWORD *)(a6 + 8);
  v15 = *(unsigned __int16 *)(v14 + 322);
  v16 = *(struct _NET_BUFFER **)(v14 + 8);
  v17 = v15 * a8;
  if ( v16->DataLength != v17 )
    KeBugCheck(0x4Fu);
  if ( a8 )
  {
    v18 = a8;
    do
    {
      MessageIndication = UdpCreateMessageIndication(a1, a2, a3, a4, a5, a6, a7, v15);
      *v11 = MessageIndication;
      if ( MessageIndication )
      {
        v12 = MessageIndication;
        v11 = (__int64 *)MessageIndication;
      }
      else
      {
        ++v13;
      }
      NetioAdvanceNetBuffer(v16, v15);
      a4 = v28;
      a3 = v27;
      a2 = v26;
      a1 = v25;
      --v18;
    }
    while ( v18 );
    v10 = a8;
  }
  NetioRetreatNetBuffer(v16, v17, 0);
  *a9 = v12;
  HIDWORD(v20) = HIDWORD(a10);
  *a10 = v10 - v13;
  LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = (char *)TcpipGlobalCounters;
  v22 = 192 * v20;
  ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 144);
  *(_QWORD *)&v21[v22 + 152] += v10;
  *(_QWORD *)&v21[v22 + 160] += v17;
  return v24;
}
