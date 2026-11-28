/*
 * XREFs of FallbackCreate @ 0x1C017C7A8
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0169730 (IpNlpFeatureFallbackCheck.c)
 *     IppAddNetworkTableEntry @ 0x1C0169AAC (IppAddNetworkTableEntry.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall FallbackCreate(int a1)
{
  char *result; // rax
  __int64 v3; // r8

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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"fallback (IPNG)");
    return 0LL;
  }
  return result;
}
