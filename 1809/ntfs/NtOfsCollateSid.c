/*
 * XREFs of NtOfsCollateSid @ 0x1C0185040
 * Callers:
 *     <none>
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

__int64 __fastcall NtOfsCollateSid(const void **a1, int *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebp
  size_t v6; // r8
  int v7; // eax

  v2 = *(_DWORD *)a1;
  v4 = *a2;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1925153081_62714114_FeatureDescriptorDetails) )
  {
    if ( v2 >= v4 )
      v2 = v4;
    v6 = v2;
  }
  else
  {
    v6 = *(unsigned int *)a1;
  }
  v7 = memcmp(a1[1], *((const void **)a2 + 1), v6);
  if ( v7 <= 0 )
  {
    if ( v7 < 0 )
      return 0xFFFFFFFFLL;
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1925153081_62714114_FeatureDescriptorDetails) )
      return 0LL;
    if ( *(_DWORD *)a1 <= (unsigned int)*a2 )
    {
      if ( *(_DWORD *)a1 >= (unsigned int)*a2 )
        return 0LL;
      return 0xFFFFFFFFLL;
    }
  }
  return 1LL;
}
