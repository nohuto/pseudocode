/*
 * XREFs of sub_1C0067690 @ 0x1C0067690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0021E88 @ 0x1C0021E88 (sub_1C0021E88.c)
 */

__int64 __fastcall sub_1C0067690(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  ULONG_PTR v5; // rcx

  if ( !a1 )
    return 3221225485LL;
  v3 = *a2;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  if ( (v3 & 7) != 7 || !*(_BYTE *)(a1 + 8) || ((unsigned __int8)v3 & (unsigned __int8)*(_DWORD *)(a1 + 12) & 7) != 7 )
    return 3221225473LL;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  *(_QWORD *)(v4 + 296) = 0LL;
  *(_QWORD *)(v4 + 304) = 0LL;
  sub_1C0021E88(v5, v3);
  *(_DWORD *)(v4 + 96) &= ~4u;
  return 0LL;
}
