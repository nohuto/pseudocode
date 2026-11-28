/*
 * XREFs of Ipv4AttachPnpEventClient @ 0x1C00D28C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv4AttachPnpEventClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _OWORD *a7)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6369734Eu);
  if ( PoolWithTag )
  {
    PoolWithTag[2] = 0LL;
    PoolWithTag[1] = a5;
    PoolWithTag[4] = Ipv4Global;
    *PoolWithTag = a4;
    PoolWithTag[3] = a1;
    *a6 = PoolWithTag;
    *a7 = Ipv4NlPnpEventProviderDispatch;
    if ( _InterlockedCompareExchange64(&qword_1C0202220, (signed __int64)PoolWithTag, 0LL) )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      return 3221225473LL;
    }
    else
    {
      dword_1C0202228 = 2;
      return 0LL;
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
