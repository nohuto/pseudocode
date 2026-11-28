/*
 * XREFs of InetQueryInterfacePropertyAf @ 0x1C0089650
 * Callers:
 *     OlmUpdateInterface @ 0x1C0082A3C (OlmUpdateInterface.c)
 *     OlmRssQueryInterface @ 0x1C00832B0 (OlmRssQueryInterface.c)
 *     OlmTcpRscGetAllStats @ 0x1C00890D4 (OlmTcpRscGetAllStats.c)
 *     OlmDropRateWorkerRoutine @ 0x1C0101280 (OlmDropRateWorkerRoutine.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0102BE0 (OlmQueryNicAndUpdateStatistics.c)
 *     OlmQuerySetRscCapabilities @ 0x1C0102F20 (OlmQuerySetRscCapabilities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, _DWORD *a7)
{
  __int64 result; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-30h]
  _QWORD v15[5]; // [rsp+38h] [rbp-28h] BYREF

  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  v12[1] = a5;
  v13 = a6;
  v15[3] = a2;
  HIDWORD(v15[4]) = a3;
  v12[0] = a4;
  LODWORD(v14) = *a7;
  result = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(a1 + 48) + 216LL))(v15, v12);
  *a7 = v14;
  return result;
}
