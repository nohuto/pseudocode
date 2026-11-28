/*
 * XREFs of IppIndicateArpPacketsToIpsServiceChain @ 0x1C016FF78
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0058730 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C005B160 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00739C0 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C016FB38 (IppCompleteIpsReceiveContext.c)
 *     IppPrepareIpsReceiveContext @ 0x1C017205C (IppPrepareIpsReceiveContext.c)
 */

void __fastcall IppIndicateArpPacketsToIpsServiceChain(
        __int64 a1,
        char a2,
        __int64 a3,
        const UCHAR *a4,
        _DWORD *a5,
        char a6,
        struct _NET_BUFFER_LIST **a7)
{
  struct _NET_BUFFER_LIST **v7; // r14
  unsigned __int8 CurrentIrql; // r15
  KIRQL v12; // r13
  int v13; // ebx
  struct _NET_BUFFER_LIST *v14; // rcx
  unsigned int *v15; // r10
  unsigned int *v16; // rdi
  __int64 v17; // r14
  KIRQL v18; // [rsp+60h] [rbp-A0h]
  unsigned int **v20; // [rsp+70h] [rbp-90h]
  unsigned int *v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+98h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h]
  _OWORD v25[51]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a7;
  v24 = 0LL;
  v23 = 0LL;
  memset(v25, 0, sizeof(v25));
  CurrentIrql = KeGetCurrentIrql();
  v12 = CurrentIrql;
  v18 = CurrentIrql;
  if ( a2 )
    v13 = *(_DWORD *)a4 != 0 ? 1 : 9;
  else
    v13 = a6 != 0 ? 2 : 4;
  if ( a4 && a5 && Ipv4AddressType(a4) == NlatUnicast && *(_DWORD *)a4 == *a5 )
    v13 |= 0x10u;
  if ( CurrentIrql < 2u )
  {
    v12 = KfRaiseIrql(2u);
    v18 = v12;
  }
  v14 = *a7;
  v20 = *(unsigned int ***)(a1 + 8);
  v15 = v20[12];
  v22 = v15;
  v16 = *(unsigned int **)v15;
  *((_QWORD *)&v25[0] + 1) = a1;
  *((_QWORD *)&v25[1] + 1) = &v25[3];
  LODWORD(v25[0]) = 1918062665;
  v25[5] = 0LL;
  *(_QWORD *)&v25[1] = 0LL;
  *(_QWORD *)&v25[2] = 0x1000000000FFFFLL;
  BYTE8(v25[2]) = 4;
  v25[3] = __PAIR128__((unsigned __int64)v14, 0LL);
  v25[4] = (unsigned __int64)v14;
  BYTE12(v25[5]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12)) | 8;
  if ( v16 != v15 )
  {
    do
    {
      v17 = *((_QWORD *)v16 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 80) + 24LL) )
      {
        while ( (unsigned __int8)IppPrepareIpsReceiveContext(v25, &v23) )
        {
          if ( *((_QWORD *)&v23 + 1) )
            (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, const UCHAR *, _DWORD *, int))(*(_QWORD *)(v17 + 80) + 24LL))(
              *(_QWORD *)(v17 + 88),
              v25,
              **v20,
              *((unsigned int *)v20 + 2),
              *((_QWORD *)v16 + 3),
              &v23,
              a3,
              a4,
              a5,
              v13);
        }
        v15 = v22;
      }
      v16 = *(unsigned int **)v16;
    }
    while ( v16 != v15 );
    v12 = v18;
    v7 = a7;
  }
  IppCompleteIpsReceiveContext((__int64)v25, v7);
  if ( CurrentIrql < 2u )
    KeLowerIrql(v12);
}
