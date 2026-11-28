/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C00CBCF0
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  void *v7; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x64634C4Eu);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
    goto LABEL_17;
  }
  Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  v9 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v7, 0x64634C4Eu);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
    goto LABEL_17;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v9, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v9);
    ExFreePoolWithTag(v7, 0x64634C4Eu);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
    goto LABEL_17;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( result )
  {
    *(_QWORD *)(result + 8) = NetBuffer;
    return result;
  }
  NetioFreeNetBuffer(NetBuffer, 0LL);
  IoFreeMdl(v9);
  ExFreePoolWithTag(v7, 0x64634C4Eu);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
LABEL_17:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
