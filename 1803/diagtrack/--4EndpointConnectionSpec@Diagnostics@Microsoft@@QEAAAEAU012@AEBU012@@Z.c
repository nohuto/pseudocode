/*
 * XREFs of ??4EndpointConnectionSpec@Diagnostics@Microsoft@@QEAAAEAU012@AEBU012@@Z @ 0x18005F354
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUUploadEndpointDef@23@@Z @ 0x18005F38C (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::operator=(char *a1, __int64 a2)
{
  std::wstring::operator=(a1, (unsigned __int64 *)a2);
  std::wstring::operator=(a1 + 32, (unsigned __int64 *)(a2 + 32));
  a1[64] = *(_BYTE *)(a2 + 64);
  return a1;
}
