/*
 * XREFs of sub_1C0053F40 @ 0x1C0053F40
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges @ 0x1C000F299 (RtlDeleteOwnersRanges.c)
 *     sub_1C0062F84 @ 0x1C0062F84 (sub_1C0062F84.c)
 */

NTSTATUS __fastcall sub_1C0053F40(__int64 a1, void *a2)
{
  __int64 v3; // rdx
  int v4; // eax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 312) + 26LL) )
    return 0;
  v4 = *(_DWORD *)(v3 + 1200);
  if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
    return RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
  else
    return sub_1C0062F84(a1, v3 + 1008, a2);
}
