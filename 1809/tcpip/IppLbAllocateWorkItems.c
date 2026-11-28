/*
 * XREFs of IppLbAllocateWorkItems @ 0x1C00C4308
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C00C4258 (IppLoopbackUpdateECs.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppLbAllocateWorkItems(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v6; // rdx
  PVOID PoolWithTag; // rax
  int v8; // ebp
  __int64 i; // rdi

  v2 = *(_QWORD *)(a1 + 20256);
  v3 = 0;
  v6 = v2;
  if ( !v2 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x776C5049u);
    *(_QWORD *)(a1 + 20256) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
        return (unsigned int)-1073741670;
      goto LABEL_16;
    }
    memset(PoolWithTag, 0, 0x80uLL);
    v2 = *(_QWORD *)(a1 + 20256);
    v6 = v2;
  }
  if ( !*(_QWORD *)(v6 + 8LL * (a2 - 1)) )
  {
    v8 = 0;
    if ( a2 )
    {
      for ( i = 0LL; ; i += 8LL )
      {
        if ( !*(_QWORD *)(i + v2) )
        {
          *(_QWORD *)(i + *(_QWORD *)(a1 + 20256)) = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
          v2 = *(_QWORD *)(a1 + 20256);
          if ( !*(_QWORD *)(i + v2) )
            break;
        }
        if ( ++v8 >= a2 )
          return v3;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
        return (unsigned int)-1073741670;
LABEL_16:
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
