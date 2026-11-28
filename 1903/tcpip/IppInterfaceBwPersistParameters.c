/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1C0084E68
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009603C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppDeleteSubInterface @ 0x1C0178ED8 (IppDeleteSubInterface.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

char *__fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  char *result; // rax
  char *v3; // rbx

  result = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x676E7049u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 920);
    *((_QWORD *)v3 + 5) = *(_QWORD *)(a1 + 16);
    *((_OWORD *)v3 + 3) = *(_OWORD *)(a1 + 944);
    *((_OWORD *)v3 + 4) = *(_OWORD *)(a1 + 960);
    *((_OWORD *)v3 + 5) = *(_OWORD *)(a1 + 976);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    *((_QWORD *)v3 + 12) = a1;
    *((_QWORD *)v3 + 1) = IppInterfaceBwPersistParametersWorker;
    *((_QWORD *)v3 + 2) = v3;
    return (char *)NetioInsertWorkQueue(a1 + 240, v3);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    return (char *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
