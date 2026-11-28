/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C00DD340
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeBlockType @ 0x1C00DD500 (IppInitializeBlockType.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 20184) = Pool;
  if ( Pool )
  {
    v3 = IppInitializeBlockType(a1 + 20136, 220LL, 1635071049LL);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
      }
    }
    else
    {
      v3 = IppInitializeBlockType(a1 + 20152, 108LL, 1633825865LL);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
        }
      }
      else
      {
        v3 = IppInitializeBlockType(a1 + 20120, 48LL, 1767978057LL);
        if ( v3 >= 0 )
        {
          _InterlockedIncrement(&IpngpReferenceCount);
          _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x1000u);
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
        }
        HfDestroyFactory(a1 + 20160);
        FsbDestroyPool(*(_QWORD *)(a1 + 20152));
      }
      HfDestroyFactory(a1 + 20144);
      FsbDestroyPool(*(_QWORD *)(a1 + 20136));
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 20184));
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  return (unsigned int)v3;
}
