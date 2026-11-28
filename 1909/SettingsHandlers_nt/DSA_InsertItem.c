/*
 * XREFs of DSA_InsertItem @ 0x1801F0AD0
 * Callers:
 *     ?AppendItem@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEAAHPEBUCONDITIONBITSSETCACHE@@@Z @ 0x180089E48 (-AppendItem@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEAAHPEBUCONDITIONBITSSETCACHE@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801EA460 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801EAE5C (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     DSA_Preallocate @ 0x1801F0B5C (DSA_Preallocate.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // ebx
  int v6; // ecx

  v4 = i;
  if ( i < 0 )
    return -1;
  if ( i > *(_DWORD *)hdsa )
    v4 = *(_DWORD *)hdsa;
  if ( !(unsigned int)DSA_Preallocate() )
    return -1;
  v6 = *(_DWORD *)hdsa;
  if ( v4 < *(_DWORD *)hdsa )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v6 - v4)));
    v6 = *(_DWORD *)hdsa;
  }
  *(_DWORD *)hdsa = v6 + 1;
  memmove_0(
    (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
    pitem,
    *((unsigned int *)hdsa + 5));
  return v4;
}
