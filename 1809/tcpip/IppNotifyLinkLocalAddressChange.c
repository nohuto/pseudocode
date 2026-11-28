/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C00B1820
 * Callers:
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A28B4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C00B176C (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

_DWORD *__fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v3; // rbx

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x38uLL);
    v3[7] = 0;
    v3[6] = 0;
    *((_QWORD *)v3 + 1) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *((_QWORD *)v3 + 2) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v3);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    return (_DWORD *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
