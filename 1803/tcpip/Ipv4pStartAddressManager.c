/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C017F270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppInitializeBlockType @ 0x1C0161FB8 (IppInitializeBlockType.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 18088) = Pool;
  if ( !Pool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18040), 0xD4u, 0x61753449u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
    }
    goto LABEL_24;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18056), 0x6Cu, 0x61623449u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
    }
LABEL_23:
    HfDestroyFactory(a1 + 18048);
    FsbDestroyPool(*(_QWORD *)(a1 + 18040));
LABEL_24:
    FsbDestroyPool(*(_QWORD *)(a1 + 18088));
    return (unsigned int)v3;
  }
  v3 = IppInitializeBlockType((__int64 *)(a1 + 18024), 0x30u, 0x69613449u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
    }
    HfDestroyFactory(a1 + 18064);
    FsbDestroyPool(*(_QWORD *)(a1 + 18056));
    goto LABEL_23;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x1000u);
  return 0LL;
}
