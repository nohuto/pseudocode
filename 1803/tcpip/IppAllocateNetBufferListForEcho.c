/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C009314C
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  void *v8; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v10; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax
  const wchar_t *v13; // r9

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x64634C4Eu);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 0LL;
    v13 = L"data for echo request (IPNG)";
    goto LABEL_9;
  }
  Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  v10 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 0LL;
    v13 = L"MDL for echo request (IPNG)";
    goto LABEL_9;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v10, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v10);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 0LL;
    v13 = L"NB for echo request (IPNG)";
    goto LABEL_9;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( result )
  {
    *(_QWORD *)(result + 8) = NetBuffer;
    return result;
  }
  NetioFreeNetBuffer(NetBuffer, 0LL);
  IoFreeMdl(v10);
  ExFreePoolWithTag(v8, 0x64634C4Eu);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    v13 = L"NBL for echo request (IPNG)";
LABEL_9:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v13);
  }
  return 0LL;
}
