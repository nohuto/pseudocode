/*
 * XREFs of sub_180530E80 @ 0x180530E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180530E80(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 120LL))(*(_QWORD *)(a1 + 80));
}
