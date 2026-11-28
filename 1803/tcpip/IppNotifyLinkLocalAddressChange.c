/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C007FDE0
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C000E130 (Ipv4pInterfaceSetTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C007FD34 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_DWORD *__fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // r8
  _DWORD *v4; // rbx

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v4 = result;
  if ( result )
  {
    memset(result, 0, 0x38uLL);
    v4[7] = 0;
    v4[6] = 0;
    *((_QWORD *)v4 + 1) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *((_QWORD *)v4 + 2) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v4);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    return (_DWORD *)McTemplateK0z(
                       &MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCPIP_MEMORY_FAILURES,
                       v3,
                       L"link-local address change notify workitem (IPNG)");
  }
  return result;
}
