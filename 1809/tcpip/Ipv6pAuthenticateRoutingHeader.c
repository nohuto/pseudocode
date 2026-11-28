/*
 * XREFs of Ipv6pAuthenticateRoutingHeader @ 0x1C01AB2E0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppPerformDeferredAhProcessing @ 0x1C019528C (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateRoutingHeader(
        __int64 a1,
        struct _NET_BUFFER *a2,
        _BYTE *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  _BYTE *DataBuffer; // rax
  ULONG v11; // esi
  PVOID v12; // rax
  void *v13; // rbx
  _BYTE *PoolWithTagPriority; // rax
  _BYTE *v15; // rdi
  unsigned __int8 v16; // al
  __int128 v17; // xmm0
  __int64 Storage; // [rsp+30h] [rbp-58h] BYREF

  Storage = 0LL;
  IppPerformDeferredAhProcessing((__int64)Ipv6Global, a1, *a5, *a6, *a4, 43);
  *a4 = 43;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v11 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v12 = NdisGetDataBuffer(a2, v11, 0LL, 1u, 0);
  *a6 = 0;
  v13 = v12;
  if ( !v12 || *((_BYTE *)v12 + 3) )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x676E7049u, LowPoolPriority);
    v15 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      *a6 = 1;
      if ( v13 )
        memmove(PoolWithTagPriority, v13, v11);
      else
        NdisGetDataBuffer(a2, v11, PoolWithTagPriority, 1u, 0);
      v16 = v15[3];
      if ( v16 )
      {
        memmove(v15 + 24, v15 + 8, 16LL * v16 - 16);
        v17 = *(_OWORD *)*(_QWORD *)(a1 + 240);
        v15[3] = 0;
        *(_OWORD *)(v15 + 8) = v17;
      }
      v13 = v15;
    }
  }
  *a5 = v13;
  NetioAdvanceNetBuffer(a2, v11);
}
