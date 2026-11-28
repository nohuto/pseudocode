/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C009C36C
 * Callers:
 *     OlmRssSetInterface @ 0x1C009C330 (OlmRssSetInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C00FC890 (OlmWorkQueueRoutine.c)
 *     TcpDeplumbWakePattern @ 0x1C0102860 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C0103D30 (TcpPlumbWakePattern.c)
 *     InetWakeAcquirePortAf @ 0x1C01B9C98 (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01BA230 (InetWakeReleasePortAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+30h] [rbp-30h]
  int v12; // [rsp+34h] [rbp-2Ch]
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  int v16; // [rsp+58h] [rbp-8h]
  int v17; // [rsp+5Ch] [rbp-4h]

  v15 = a2;
  v12 = 0;
  v13 = 0LL;
  v16 = 0;
  v9[1] = a5;
  v10 = a6;
  v11 = a7;
  v7 = *(_QWORD *)(a1 + 48);
  v14 = 0LL;
  v17 = a3;
  v9[0] = a4;
  return (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v7 + 192))(&v13, v9);
}
