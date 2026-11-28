/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C00CF200
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeBlockType @ 0x1C00CF3C0 (IppInitializeBlockType.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 18080) = Pool;
  if ( Pool )
  {
    v3 = IppInitializeBlockType(a1 + 18032, 212LL, 1635071049LL);
    if ( v3 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    else
    {
      v3 = IppInitializeBlockType(a1 + 18048, 108LL, 1633825865LL);
      if ( v3 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      }
      else
      {
        v3 = IppInitializeBlockType(a1 + 18016, 48LL, 1767978057LL);
        if ( v3 >= 0 )
        {
          _InterlockedIncrement(&IpngpReferenceCount);
          _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x1000u);
          return 0LL;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        HfDestroyFactory(a1 + 18056);
        FsbDestroyPool(*(_QWORD *)(a1 + 18048));
      }
      HfDestroyFactory(a1 + 18040);
      FsbDestroyPool(*(_QWORD *)(a1 + 18032));
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 18080));
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return (unsigned int)-2147483643;
  }
  return (unsigned int)v3;
}
