/*
 * XREFs of IppStartValidater @ 0x1C00D49B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppStartValidater(__int64 a1)
{
  ULONG v2; // esi
  PVOID PoolWithTag; // rax
  __int64 Pool; // rax

  v2 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  *(_QWORD *)(a1 + 18216) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v2);
    Pool = FsbCreatePool(320LL, 0LL, 1903317065LL, 0LL);
    *(_QWORD *)(a1 + 18112) = Pool;
    if ( Pool )
    {
      _InterlockedIncrement(&IpngpReferenceCount);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x200u);
      return 0LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    ExFreePoolWithTag(*(PVOID *)(a1 + 18216), 0);
    *(_QWORD *)(a1 + 18216) = 0LL;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 3221225626LL;
}
