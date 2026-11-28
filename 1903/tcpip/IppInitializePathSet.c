/*
 * XREFs of IppInitializePathSet @ 0x1C00AA5E8
 * Callers:
 *     IppCreateCompartment @ 0x1C00AA3BC (IppCreateCompartment.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C00AA9D0 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializePathSet(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  _DWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1 + 100;
  v2 = a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xC0u && a2 > IppDefaultMemoryLimitOfBuffers / 0xC0u )
    v2 = IppDefaultMemoryLimitOfBuffers / 0xC0u;
  v4 = IppIsServerSKU != 0 ? 0x1F80 : 0;
  memset(a1, 0, 0x1C0uLL);
  a1[83] = v2;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v6, (unsigned int)(v4 + 128), 0LL, 0LL) )
  {
    RtlInitializeScalableMrswLock(a1);
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
