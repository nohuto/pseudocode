/*
 * XREFs of ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x1802983BC
 * Callers:
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x1802997C4 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029A86C (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180451850 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CCF20 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CalculateImageOverlaySideLengthForDPI(int a1, UINT a2)
{
  int SystemMetricsForDpi; // edi
  unsigned int v4; // r8d
  __int64 v5; // rdx
  int v6; // esi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v4 = SystemMetricsForDpi / 2;
  v5 = (unsigned int)((3 * SystemMetricsForDpi) >> 31);
  v6 = 3 * SystemMetricsForDpi / 2;
  if ( a1 >= SystemMetricsForDpi / 2 )
  {
    if ( a1 >= SystemMetricsForDpi )
    {
      if ( a1 > v6 )
      {
        LODWORD(v5) = 3 * SystemMetricsForDpi % 2;
        if ( (unsigned int)SHGetCurColorRes(2LL, v5) >= 0x18 )
        {
          v8 = 256;
          SHLogicalToPhysicalDPI(0LL, &v8, 0LL);
          return (unsigned int)(SystemMetricsForDpi + (a1 - v6) * (2 * v6 - SystemMetricsForDpi) / (v8 - v6));
        }
        else
        {
          return (unsigned int)(3 * SystemMetricsForDpi / 2);
        }
      }
      else
      {
        return (unsigned int)SystemMetricsForDpi;
      }
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v4;
}
