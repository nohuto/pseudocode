/*
 * XREFs of IppInitializeIpnLockedSet @ 0x1C00A9C9C
 * Callers:
 *     IppCreateCompartment @ 0x1C00AA3BC (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializeIpnLockedSet(KSPIN_LOCK *SpinLock, int a2)
{
  unsigned int v3; // r8d
  bool v4; // cf
  PKSPIN_LOCK v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = SpinLock + 2;
  v3 = 8 * a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0x88u && v3 > IppDefaultMemoryLimitOfBuffers / 0x88u )
    v3 = IppDefaultMemoryLimitOfBuffers / 0x88u;
  v4 = IppIsServerSKU != 0;
  *((_DWORD *)SpinLock + 15) = v3;
  *((_DWORD *)SpinLock + 14) = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v6, v4 ? 256 : 128, 0LL, 0LL) )
  {
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
