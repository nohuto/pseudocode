/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C009BE34
 * Callers:
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009B7F4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C009BD74 (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

_QWORD *__fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _QWORD *result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  if ( result )
  {
    *result = 0LL;
    result[4] = 0LL;
    result[5] = 0LL;
    result[6] = 0LL;
    result[1] = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    result[2] = a1;
    result[3] = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, result);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    return (_QWORD *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
