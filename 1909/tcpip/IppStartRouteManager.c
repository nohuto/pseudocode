/*
 * XREFs of IppStartRouteManager @ 0x1C00D3960
 * Callers:
 *     <none>
 * Callees:
 *     RngInitializeRngPool @ 0x1C00D6A5C (RngInitializeRngPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupRouteManager @ 0x1C017B1E0 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // edi
  __int64 Pool; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel");
  *(_QWORD *)(a1 + 20936) = 0LL;
  *(_QWORD *)(a1 + 20944) = 0LL;
  *(_QWORD *)(a1 + 20952) = 0LL;
  if ( !(unsigned __int8)RngInitializeRngPool(a1 + 20936, 0x2000LL, 1735290953LL) )
    goto LABEL_8;
  Pool = FsbCreatePool(*(unsigned __int16 *)(a1 + 50), 0LL, 1634750537LL, 0LL);
  *(_QWORD *)(a1 + 18096) = Pool;
  if ( !Pool )
    goto LABEL_8;
  v4 = FsbCreatePool(*(unsigned __int16 *)(a1 + 52), 0LL, 1885761609LL, 0LL);
  *(_QWORD *)(a1 + 18104) = v4;
  if ( v4
    && (v5 = FsbCreatePool(152LL, 0LL, 1886015561LL, 0LL), (*(_QWORD *)(a1 + 18120) = v5) != 0LL)
    && (v6 = FsbCreatePool(*(unsigned __int16 *)(a1 + 48), 0LL, 1920299081LL, 0LL), (*(_QWORD *)(a1 + 18088) = v6) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x800u);
  }
  else
  {
LABEL_8:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    IppCleanupRouteManager(a1);
    return (unsigned int)-1073741670;
  }
  return v2;
}
