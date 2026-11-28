/*
 * XREFs of InetChecksumDatagramAf @ 0x1C010E80C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, __int64 *a2, int a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  bool v12; // zf
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  _QWORD v16[4]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+44h] [rbp-14h]
  int v19; // [rsp+48h] [rbp-10h]

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1]);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v8 = a1[4];
  v9 = a2[1];
  v10 = *(_DWORD *)(v8 + 16);
  if ( v10 == 6 )
  {
    v11 = *(_DWORD *)(v9 + 144);
    if ( (v11 & 8) == 0 )
    {
      v12 = (v11 & 1) == 0;
      goto LABEL_7;
    }
    return 0xFFFFLL;
  }
  if ( v10 != 17 )
    goto LABEL_12;
  v13 = *(_DWORD *)(v9 + 144);
  if ( (v13 & 0x10) != 0 )
    return 0xFFFFLL;
  v12 = (v13 & 2) == 0;
LABEL_7:
  if ( !v12 )
    return 0LL;
LABEL_12:
  v16[0] = a1[5];
  v16[1] = *(_QWORD *)(v9 + 8);
  v16[2] = a2[3];
  v16[3] = **(_QWORD **)(a2[4] + 16);
  v14 = *(_DWORD *)(v8 + 16);
  v18 = 0;
  v17 = v14;
  v15 = a1[6];
  v19 = a3;
  return (*(__int64 (__fastcall **)(_QWORD *))(v15 + 8))(v16);
}
