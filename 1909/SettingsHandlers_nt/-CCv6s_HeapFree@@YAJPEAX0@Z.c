/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1801F04C0
 * Callers:
 *     DPA_Destroy @ 0x1801F0560 (DPA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1801F09E0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
