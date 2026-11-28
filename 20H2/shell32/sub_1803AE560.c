/*
 * XREFs of sub_1803AE560 @ 0x1803AE560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801064CC @ 0x1801064CC (sub_1801064CC.c)
 */

__int64 __fastcall sub_1803AE560(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)(a2 + 12);
  if ( v2 == *(_DWORD *)(a1 + 12) )
    return sub_1801064CC(
             a1,
             0x1001u,
             (const WCHAR *)(*(_QWORD *)(a1 + 16) + 2LL * *(int *)(a1 + 8)),
             -1,
             (const WCHAR *)(*(_QWORD *)(a2 + 16) + 2LL * *(int *)(a2 + 8)),
             -1);
  else
    return v2 < *(_DWORD *)(a1 + 12) ? 1 : -1;
}
