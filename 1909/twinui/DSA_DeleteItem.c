/*
 * XREFs of DSA_DeleteItem @ 0x1804260D0
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802BDAB0 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180314250 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     _DSA_MaybeShrink @ 0x180425D40 (_DSA_MaybeShrink.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // r8d

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= *(_DWORD *)hdsa )
    return 0;
  if ( i < v3 - 1 )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
    v3 = *(_DWORD *)hdsa;
  }
  *(_DWORD *)hdsa = v3 - 1;
  DSA_MaybeShrink((__int64)hdsa);
  return 1;
}
