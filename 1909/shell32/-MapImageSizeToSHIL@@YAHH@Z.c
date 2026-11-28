/*
 * XREFs of ?MapImageSizeToSHIL@@YAHH@Z @ 0x18026B594
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18026C5E8 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x18026A22C (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 */

__int64 __fastcall MapImageSizeToSHIL(int a1)
{
  __int64 v2; // rcx
  int SystemMetrics; // r8d
  __int64 v5; // rdx
  UINT DpiForSystem; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  if ( a1 <= SystemMetrics / 2 )
    return 0xFFFFFFFFLL;
  if ( a1 < SystemMetrics )
    return 1LL;
  if ( a1 == SystemMetrics )
    return 0xFFFFFFFFLL;
  v5 = (unsigned int)((3 * SystemMetrics) >> 31);
  if ( a1 <= 3 * SystemMetrics / 2 )
    return 0LL;
  LODWORD(v5) = 3 * SystemMetrics % 2;
  if ( (unsigned int)SHGetCurColorRes(v2, v5) >= 0x18
    && (v7 = 48,
        SHLogicalToPhysicalDPI(0LL, &v7, 0LL),
        DpiForSystem = GetDpiForSystem(),
        (unsigned int)CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem) != v7) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 2LL;
  }
}
