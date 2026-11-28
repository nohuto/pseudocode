/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C017B5CC
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  void *v8; // rbx
  const wchar_t *v9; // r9
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x64634C4Eu);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 0LL;
    v9 = L"data for echo request (IPNG)";
LABEL_17:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v9);
    return 0LL;
  }
  Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 0LL;
    v9 = L"MDL for echo request (IPNG)";
    goto LABEL_17;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v11, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v11);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 0LL;
    v9 = L"NB for echo request (IPNG)";
    goto LABEL_17;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( !result )
  {
    NetioFreeNetBuffer(NetBuffer, 0LL);
    IoFreeMdl(v11);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      return 0LL;
    v9 = L"NBL for echo request (IPNG)";
    goto LABEL_17;
  }
  *(_QWORD *)(result + 8) = NetBuffer;
  return result;
}
