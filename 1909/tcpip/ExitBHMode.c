/*
 * XREFs of ExitBHMode @ 0x1C00660F0
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x1C0001A90 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00D27B0 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C014E1F0 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C0066308 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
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
  _BYTE v11[8]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD v12[17]; // [rsp+D0h] [rbp-A8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v12, 0, sizeof(v12));
    v3 = *(__int64 **)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 704);
    v10 = 1;
    InetSetSessionInformationAf(
      v1,
      *(_QWORD *)(a1 + 712),
      v4,
      **(_QWORD **)(*v3 + 8),
      ***(_DWORD ***)(*v3 + 8),
      *v3,
      0LL,
      0LL,
      0LL,
      0,
      14,
      (__int64)&v10,
      4,
      0LL,
      0,
      (__int64)v11,
      0LL,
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
                   *(_QWORD *)(a1 + 712),
                   (unsigned int)v12,
                   0LL);
    v6 = BYTE1(v12[15]);
    if ( PathInfoAf < 0 )
      v6 = 1;
    BYTE1(v12[15]) = v6;
    if ( v6 || (v7 = 0, !v10) )
      v7 = 0x20000;
    v8 = v7 | *(_DWORD *)(a1 + 644) & 0xFFFDFFFF;
    v9 = v12[14];
    *(_DWORD *)(a1 + 644) = v8;
    if ( v9 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 136LL))();
  }
}
