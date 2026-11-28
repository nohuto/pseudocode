/*
 * XREFs of memcpy_s @ 0x1C0011190
 * Callers:
 *     PciIsDsmFunctionSupported @ 0x1C0041420 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 * Callees:
 *     PciWheaUninitErrorSource @ 0x1C0001A90 (PciWheaUninitErrorSource.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

errno_t __cdecl memcpy_s(void *a1, rsize_t DstSize, const void *Src, rsize_t MaxCount)
{
  errno_t v8; // ebx

  if ( !MaxCount )
    return 0;
  if ( !a1 )
    goto LABEL_11;
  if ( Src && DstSize >= MaxCount )
  {
    memmove(a1, Src, MaxCount);
    return 0;
  }
  memset(a1, 0, DstSize);
  if ( Src )
  {
    if ( DstSize >= MaxCount )
      return 22;
    v8 = 34;
  }
  else
  {
LABEL_11:
    v8 = 22;
  }
  PciWheaUninitErrorSource();
  return v8;
}
