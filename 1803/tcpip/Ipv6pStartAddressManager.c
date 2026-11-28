/*
 * XREFs of Ipv6pStartAddressManager @ 0x1C0188CE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppInitializeBlockType @ 0x1C0161FB8 (IppInitializeBlockType.c)
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(240LL, 0LL, 1634547273LL, 0LL);
  *(_QWORD *)(a1 + 18088) = Pool;
  if ( !Pool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18040), 0xE0u, 0x61753649u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids);
    }
    goto LABEL_24;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18072), 0x78u, 0x61613649u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids);
    }
LABEL_23:
    HfDestroyFactory(a1 + 18048);
    FsbDestroyPool(*(_QWORD *)(a1 + 18040));
LABEL_24:
    FsbDestroyPool(*(_QWORD *)(a1 + 18088));
    return (unsigned int)v3;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18024), 0x38u, 0x69613649u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids);
    }
    HfDestroyFactory(a1 + 18080);
    FsbDestroyPool(*(_QWORD *)(a1 + 18072));
    goto LABEL_23;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x1000u);
  return 0LL;
}
