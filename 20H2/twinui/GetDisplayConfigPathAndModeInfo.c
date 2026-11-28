/*
 * XREFs of GetDisplayConfigPathAndModeInfo @ 0x1803E8E14
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803E8BB4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetDisplayConfigPathAndModeInfo(
        UINT32 *a1,
        DISPLAYCONFIG_PATH_INFO **a2,
        _DWORD *a3,
        DISPLAYCONFIG_MODE_INFO **a4)
{
  DISPLAYCONFIG_PATH_INFO *v7; // rdi
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  size_t v12; // rax
  size_t v13; // rax
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rax
  LONG v16; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-28h] BYREF
  UINT32 numModeInfoArrayElements[9]; // [rsp+34h] [rbp-24h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &numPathArrayElements, numModeInfoArrayElements);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  if ( v11 >= 0 )
  {
    v12 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v12 = -1LL;
    v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v7 )
      goto LABEL_10;
    v13 = (unsigned __int64)numModeInfoArrayElements[0] << 6;
    if ( !is_mul_ok(numModeInfoArrayElements[0], 0x40uLL) )
      v13 = -1LL;
    modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v9 = modeInfoArray;
    if ( modeInfoArray )
    {
      v16 = QueryDisplayConfig(0x11u, &numPathArrayElements, v7, numModeInfoArrayElements, modeInfoArray, 0LL);
      v11 = v16;
      if ( v16 > 0 )
        v11 = (unsigned __int16)v16 | 0x80070000;
      if ( v11 >= 0 )
      {
        *a1 = numPathArrayElements;
        *a3 = numModeInfoArrayElements[0];
        *a2 = v7;
        *a4 = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v7);
  operator delete(v9);
  return (unsigned int)v11;
}
