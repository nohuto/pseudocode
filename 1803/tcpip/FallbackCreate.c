/*
 * XREFs of FallbackCreate @ 0x1C016F328
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C01611E0 (IpNlpFeatureFallbackCheck.c)
 *     IppAddNetworkTableEntry @ 0x1C016151C (IppAddNetworkTableEntry.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_QWORD *__fastcall FallbackCreate(int a1)
{
  _QWORD *result; // rax
  __int64 v3; // r8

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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"fallback (IPNG)");
    return 0LL;
  }
  return result;
}
