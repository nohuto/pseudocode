/*
 * XREFs of sub_14002E6A0 @ 0x14002E6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14002E6A0(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4, int *a5, ULONG a6)
{
  int v6; // eax

  if ( a5 )
  {
    if ( a6 == 4 )
      v6 = *a5;
    else
      v6 = 1;
    if ( v6 == 2 && hEvent )
      SetEvent(hEvent);
  }
  return 0LL;
}
