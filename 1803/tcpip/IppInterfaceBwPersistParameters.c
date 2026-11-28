/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1C007FC30
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C007E14C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppDeleteSubInterface @ 0x1C0149138 (IppDeleteSubInterface.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char *__fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  char *result; // rax
  __int64 v3; // r8
  char *v4; // rbx

  result = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x676E7049u);
  v4 = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_OWORD *)(v4 + 24) = *(_OWORD *)(a1 + 896);
    *((_QWORD *)v4 + 5) = *(_QWORD *)(a1 + 16);
    *((_OWORD *)v4 + 3) = *(_OWORD *)(a1 + 920);
    *((_OWORD *)v4 + 4) = *(_OWORD *)(a1 + 936);
    *((_OWORD *)v4 + 5) = *(_OWORD *)(a1 + 952);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    *((_QWORD *)v4 + 12) = a1;
    *((_QWORD *)v4 + 1) = IppInterfaceBwPersistParametersWorker;
    *((_QWORD *)v4 + 2) = v4;
    return (char *)NetioInsertWorkQueue(a1 + 240, v4);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    return (char *)McTemplateK0z(
                     &MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v3,
                     L"bandwidth persist workitem (IPNG)");
  }
  return result;
}
