/*
 * XREFs of sub_180230250 @ 0x180230250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180230250(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 1228);
  if ( !v1 )
  {
    *(_QWORD *)(a1 + 1232) = SetTimer(0LL, 0LL, 0x12Cu, TimerFunc);
    v1 = *(_DWORD *)(a1 + 1228);
  }
  *(_DWORD *)(a1 + 1228) = v1 + 1;
  return 0LL;
}
