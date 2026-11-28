/*
 * XREFs of _optionalfeaturesadminhelper_IID_Lookup @ 0x180001090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall optionalfeaturesadminhelper_IID_Lookup(void **a1, _DWORD *a2)
{
  void **v2; // r8

  v2 = (void **)optionalfeaturesadminhelper_ProxyVtblList[1];
  if ( *a1 != *v2 || a1[1] != v2[1] )
    return 0LL;
  *a2 = 0;
  return 1LL;
}
