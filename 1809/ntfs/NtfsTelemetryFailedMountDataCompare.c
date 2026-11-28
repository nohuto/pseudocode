/*
 * XREFs of NtfsTelemetryFailedMountDataCompare @ 0x1C0050820
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedMountDataCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v6 = *((_DWORD *)a2 + 6);
  v7 = *((_DWORD *)a3 + 6);
  if ( v6 < v7 )
    return 0LL;
  if ( v6 > v7 )
    return 1LL;
  v8 = a2[2];
  v9 = a3[2];
  if ( v8 >= v9 )
  {
    if ( v8 <= v9 )
      return 2LL;
    return 1LL;
  }
  return 0LL;
}
