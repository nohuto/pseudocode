/*
 * XREFs of IppInitializeBlockType @ 0x1C00CF3C0
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C00CF200 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C00CF2E0 (Ipv6pStartAddressManager.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializeBlockType(__int64 *a1, unsigned __int16 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 Pool; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v8 = 8;
  v9 = 32;
  result = HfCreateFactory(&v8, a1 + 1);
  if ( (int)result >= 0 )
  {
    Pool = FsbCreatePool(a2, 0LL, a3, 0LL);
    *a1 = Pool;
    if ( Pool )
    {
      return 0LL;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      HfDestroyFactory(a1[1]);
      return 3221225626LL;
    }
  }
  return result;
}
