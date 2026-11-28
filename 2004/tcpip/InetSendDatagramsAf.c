/*
 * XREFs of InetSendDatagramsAf @ 0x1C009B7F0
 * Callers:
 *     TcpTimeWaitTcbSend @ 0x1C009B418 (TcpTimeWaitTcbSend.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpSynTcbSend @ 0x1C00FFAEC (TcpSynTcbSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int16 a15,
        int a16)
{
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD v21[26]; // [rsp+20h] [rbp-C9h] BYREF

  memset(v21, 0, 0xC8uLL);
  v21[10] = 0LL;
  LODWORD(v21[9]) = 0;
  v18 = *(_QWORD *)(a1 + 40);
  v21[3] = a5;
  LOWORD(v21[7]) = 6;
  v21[1] = a10;
  v21[2] = a12;
  HIDWORD(v21[7]) = a13;
  v21[19] = a11;
  v21[14] = a6;
  v21[18] = a7;
  LODWORD(v21[17]) = a8;
  LOWORD(v21[6]) = 16;
  LOWORD(v21[8]) = a15;
  HIDWORD(v21[8]) = a16;
  v19 = *(_QWORD *)(a1 + 48);
  v21[0] = a2;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v19 + 16))(v18, v21);
}
