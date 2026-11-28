/*
 * XREFs of OlmCompleteDeactivation @ 0x1C0100BE8
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C0100F18 (OlmDeactivateAfInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0102BE0 (OlmQueryNicAndUpdateStatistics.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall OlmCompleteDeactivation(__int64 a1, __int64 a2, KIRQL a3)
{
  unsigned int v6; // ebx
  __int128 *v7; // r8
  _BYTE v9[40]; // [rsp+40h] [rbp-58h] BYREF

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
  if ( *(_DWORD *)(a2 + 40) )
    OlmUploadConnections(a1);
  else
    KeSetEvent((PRKEVENT)(a2 + 16), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), a3);
  KeWaitForSingleObject((PVOID)(a2 + 16), Executive, 0, 0, 0LL);
  if ( a1 + 32 == a2 && (*(_DWORD *)(a1 + 308) & 4) != 0 )
  {
    v6 = -67042809;
    v7 = &TcpV4Stats;
LABEL_10:
    OlmQueryNicAndUpdateStatistics(a2, v6, v7);
    memset(v9, 0, sizeof(v9));
    InetSetInterfacePropertyAf(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0, 7, v6, (__int64)v9, 40);
    return OlmDereferenceAfInfo(a2);
  }
  if ( a1 + 88 == a2 && (*(_DWORD *)(a1 + 308) & 8) != 0 )
  {
    v6 = -67042808;
    v7 = &TcpV6Stats;
    goto LABEL_10;
  }
  return OlmDereferenceAfInfo(a2);
}
