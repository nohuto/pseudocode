/*
 * XREFs of DSA_Clone @ 0x180070060
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18006FCF0 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x1800700E8 (DSA_Preallocate.c)
 *     DSA_Create @ 0x1800701C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18007D0A0 (DSA_Destroy.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v2; // rbx
  __int64 v3; // rax
  unsigned int v4; // esi

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 5), *((_DWORD *)hdsa + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)hdsa;
    if ( v3 * (unsigned __int64)*((unsigned int *)hdsa + 5) <= 0xFFFFFFFF
      && (v4 = v3 * *((_DWORD *)hdsa + 5), (unsigned int)DSA_Preallocate(v2, (unsigned int)v3)) )
    {
      memcpy_0(v2[1], *((const void **)hdsa + 1), v4);
      *(_DWORD *)v2 = *(_DWORD *)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0LL;
    }
  }
  return (HDSA)v2;
}
