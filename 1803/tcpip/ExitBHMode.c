/*
 * XREFs of ExitBHMode @ 0x1C0112178
 * Callers:
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011240C (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01124D4 (TcpExitBHModeDuetoNextHopChange.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C011259C (TcpExitBHModeDuetoTimeout.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rax
  __int64 v4; // r8
  int PathInfoAf; // eax
  char v6; // cl
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  int v10; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD v12[18]; // [rsp+D0h] [rbp-A8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v12, 0, 0x88uLL);
    v3 = *(__int64 **)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 672);
    v10 = 1;
    InetSetSessionInformationAf(
      v1,
      *(_QWORD *)(a1 + 680),
      v4,
      **(_QWORD **)(*v3 + 8),
      ***(_DWORD ***)(*v3 + 8),
      *v3,
      0LL,
      0LL,
      0LL,
      0,
      0xEu,
      (__int64)&v10,
      4,
      0LL,
      0,
      &v11,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    PathInfoAf = InetQueryPathInfoAf(
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   *(_QWORD *)(a1 + 680),
                   *(_QWORD *)(a1 + 672),
                   (__int64)v12,
                   0LL);
    v6 = BYTE1(v12[15]);
    if ( PathInfoAf < 0 )
      v6 = 1;
    BYTE1(v12[15]) = v6;
    if ( v6 || (v7 = 0, !v10) )
      v7 = 0x40000;
    v8 = v7 | *(_DWORD *)(a1 + 620) & 0xFFFBFFFF;
    v9 = v12[14];
    *(_DWORD *)(a1 + 620) = v8;
    if ( v9 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
  }
}
