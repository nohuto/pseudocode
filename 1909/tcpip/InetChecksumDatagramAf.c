/*
 * XREFs of InetChecksumDatagramAf @ 0x1C00C4A64
 * Callers:
 *     UdpBeginDelivery @ 0x1C00C4928 (UdpBeginDelivery.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, __int64 *a2, int a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  __int64 v12; // rax
  int v14; // eax
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v15, 0, 0x30uLL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1]);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v7 = a1[4];
  v8 = a2[1];
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 == 6 )
  {
    v14 = *(_DWORD *)(v8 + 144);
    if ( (v14 & 8) == 0 )
    {
      v11 = (v14 & 1) == 0;
      goto LABEL_6;
    }
    return 0xFFFFLL;
  }
  if ( v9 != 17 )
  {
LABEL_7:
    v15[0] = a1[5];
    v15[1] = *(_QWORD *)(v8 + 8);
    v15[2] = a2[3];
    v15[3] = **(_QWORD **)(a2[4] + 16);
    v15[4] = *(unsigned int *)(v7 + 16);
    v12 = a1[6];
    LODWORD(v15[5]) = a3;
    return (*(__int64 (__fastcall **)(_QWORD *))(v12 + 8))(v15);
  }
  v10 = *(_DWORD *)(v8 + 144);
  if ( (v10 & 0x10) != 0 )
    return 0xFFFFLL;
  v11 = (v10 & 2) == 0;
LABEL_6:
  if ( v11 )
    goto LABEL_7;
  return 0LL;
}
