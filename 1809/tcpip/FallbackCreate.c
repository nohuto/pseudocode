/*
 * XREFs of FallbackCreate @ 0x1C00DB664
 * Callers:
 *     IppAddNetworkTableEntry @ 0x1C00DB580 (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0188370 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

_QWORD *__fastcall FallbackCreate(int a1)
{
  _QWORD *result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x14uLL, 0x78436246u);
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    *(_QWORD *)((char *)result + 12) = 0LL;
    *((_BYTE *)result + 16) &= ~1u;
    *(_DWORD *)result = a1;
    *(_QWORD *)((char *)result + 4) = 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  return result;
}
