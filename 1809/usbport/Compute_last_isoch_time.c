/*
 * XREFs of Compute_last_isoch_time @ 0x1C001F07C
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7F0 (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_last_isoch_time(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v9; // eax

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 32 * v2;
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + v3 + 2064) + 40LL);
  if ( v5 )
  {
    v9 = *(_DWORD *)(v5 + 24);
    return (unsigned __int16)v9 + HIWORD(v9);
  }
  v6 = *(_QWORD *)(v4 + v3 + 2056);
  if ( v6 )
  {
    v9 = *(_DWORD *)(v6 + 24);
    return (unsigned __int16)v9 + HIWORD(v9);
  }
  return 6;
}
