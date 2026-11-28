/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C008DBB8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C00762A0 (Ipv4pInterfaceSetTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008DB14 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x1C0164E04 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // r8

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
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
    return (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, result);
  }
  else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
  {
    return (_QWORD *)McTemplateK0z_EtwWriteTransfer(
                       &MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCPIP_MEMORY_FAILURES,
                       v3,
                       L"link-local address change notify workitem (IPNG)");
  }
  return result;
}
