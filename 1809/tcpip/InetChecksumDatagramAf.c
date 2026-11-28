/*
 * XREFs of InetChecksumDatagramAf @ 0x1C0149428
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, __int64 *a2, int a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  int v14; // eax
  __int64 v15; // rax
  _QWORD v16[4]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+44h] [rbp-14h]
  int v19; // [rsp+48h] [rbp-10h]

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1]);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v7 = a1[4];
  v8 = a2[1];
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 == 6 )
  {
    v10 = *(_DWORD *)(v8 + 144);
    if ( (v10 & 8) == 0 )
    {
      v11 = (v10 & 1) == 0;
      goto LABEL_10;
    }
    return 0xFFFFLL;
  }
  if ( v9 != 17 )
    goto LABEL_12;
  v12 = *(_DWORD *)(v8 + 144);
  if ( (v12 & 0x10) != 0 )
    return 0xFFFFLL;
  v11 = (v12 & 2) == 0;
LABEL_10:
  if ( !v11 )
    return 0LL;
LABEL_12:
  v16[0] = a1[5];
  v16[1] = *(_QWORD *)(v8 + 8);
  v16[2] = a2[3];
  v16[3] = **(_QWORD **)(a2[4] + 16);
  v14 = *(_DWORD *)(v7 + 16);
  v18 = 0;
  v17 = v14;
  v15 = a1[6];
  v19 = a3;
  return (*(__int64 (__fastcall **)(_QWORD *))(v15 + 8))(v16);
}
