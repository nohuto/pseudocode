/*
 * XREFs of FallbackCreate @ 0x1C00CD520
 * Callers:
 *     IppAddNetworkTableEntry @ 0x1C00CD43C (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0189B20 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

char *__fastcall FallbackCreate(int a1)
{
  char *result; // rax

  result = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x14uLL, 0x78436246u);
  if ( result )
  {
    *(_QWORD *)(result + 12) = 0LL;
    result[16] &= ~1u;
    *(_DWORD *)result = a1;
    *(_QWORD *)(result + 4) = 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  return result;
}
