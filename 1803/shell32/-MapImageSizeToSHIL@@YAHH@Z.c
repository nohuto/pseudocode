/*
 * XREFs of ?MapImageSizeToSHIL@@YAHH@Z @ 0x18021E8B8
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18021F888 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D48 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x18021D740 (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 */

__int64 __fastcall MapImageSizeToSHIL(int a1)
{
  __int64 v2; // rcx
  int SystemMetrics; // r8d
  __int64 v5; // rdx
  UINT DpiForSystem; // eax
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // [rsp+30h] [rbp+8h] BYREF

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
  if ( (unsigned int)SHGetCurColorRes(v2, v5) < 0x18 )
    return 2LL;
  v9 = 48;
  SHLogicalToPhysicalDPI(0LL, &v9, 0LL);
  DpiForSystem = GetDpiForSystem();
  v7 = CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
  v8 = -1;
  if ( v7 == v9 )
    return 2;
  return v8;
}
