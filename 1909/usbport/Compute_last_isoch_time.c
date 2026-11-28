/*
 * XREFs of Compute_last_isoch_time @ 0x1C001F0D8
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E870 (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_last_isoch_time(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  int v8; // ecx
  int v9; // eax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 32LL * a2;
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + v2 + 2064) + 40LL);
  if ( v4 )
  {
    v8 = (unsigned __int16)*(_DWORD *)(v4 + 24);
    v9 = *(unsigned __int16 *)(v4 + 26);
    return (unsigned int)(v9 + v8);
  }
  v5 = *(_QWORD *)(v3 + v2 + 2056);
  if ( v5 )
  {
    v8 = (unsigned __int16)*(_DWORD *)(v5 + 24);
    v9 = *(unsigned __int16 *)(v5 + 26);
    return (unsigned int)(v9 + v8);
  }
  return 6;
}
