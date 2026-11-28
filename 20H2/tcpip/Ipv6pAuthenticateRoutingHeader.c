/*
 * XREFs of Ipv6pAuthenticateRoutingHeader @ 0x1C019C1C0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     IppPerformDeferredAhProcessing @ 0x1C017AF10 (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateRoutingHeader(
        __int64 a1,
        struct _NET_BUFFER *a2,
        _BYTE *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  void *v10; // r8
  char v11; // r9
  _BYTE *DataBuffer; // rax
  ULONG v13; // esi
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rbx
  unsigned __int8 *PoolWithTagPriority; // rax
  unsigned __int8 *v17; // rdi
  __int128 v18; // xmm0
  unsigned __int8 AlignOffset; // [rsp+20h] [rbp-68h]
  __int64 Storage; // [rsp+30h] [rbp-58h] BYREF

  AlignOffset = *a4;
  v10 = *a5;
  v11 = *a6;
  Storage = 0LL;
  IppPerformDeferredAhProcessing((__int64)Ipv6Global, a1, v10, v11, AlignOffset, 43);
  *a4 = 43;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v13 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v14 = (unsigned __int8 *)NdisGetDataBuffer(a2, v13, 0LL, 1u, 0);
  *a6 = 0;
  v15 = v14;
  if ( !v14 || v14[3] )
  {
    PoolWithTagPriority = (unsigned __int8 *)ExAllocatePoolWithTagPriority(
                                               (POOL_TYPE)512,
                                               v13,
                                               0x676E7049u,
                                               LowPoolPriority);
    v17 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      *a6 = 1;
      if ( v15 )
        memmove(PoolWithTagPriority, v15, v13);
      else
        NdisGetDataBuffer(a2, v13, PoolWithTagPriority, 1u, 0);
      if ( v17[3] )
      {
        memmove(v17 + 24, v17 + 8, 16LL * v17[3] - 16);
        v18 = *(_OWORD *)*(_QWORD *)(a1 + 240);
        v17[3] = 0;
        *(_OWORD *)(v17 + 8) = v18;
      }
      v15 = v17;
    }
  }
  *a5 = v15;
  NetioAdvanceNetBuffer(a2, v13);
}
