/*
 * XREFs of Move_ep @ 0x1C00327EC
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001D840 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C00321CC (Deallocate_endpoint_budget.c)
 * Callees:
 *     Allocate_HS @ 0x1C0031A80 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C0031F78 (Deallocate_HS.c)
 */

__int64 __fastcall Move_ep(__int64 a1, int a2, _QWORD *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v6; // esi
  __int16 v8; // r12
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rbp
  int v13; // eax
  int v15; // r15d
  int v16; // esi
  int v17; // edi

  v6 = 0;
  v8 = a2;
  *a6 = 1;
  if ( *a3 )
  {
    v10 = 0LL;
    v11 = a3;
    do
    {
      if ( *v11 == a1 )
        break;
      ++v10;
      ++v6;
      v11 = &a3[v10];
    }
    while ( *v11 );
  }
  v12 = v6;
  if ( a3[v6] )
  {
    v13 = *(_DWORD *)(a1 + 8);
    if ( (v13 & 0x80u) != 0 && ((v13 & 0xF) != 2 || a2 >= 0) )
      return 0LL;
  }
  v15 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      Deallocate_HS(a1);
      v15 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v15 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  *(_WORD *)(a1 + 26) += v8;
  if ( *(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
    *a6 = 0;
  *(_DWORD *)(a1 + 8) |= 0x80u;
  if ( !a3[v6] )
  {
    v16 = v6 + 1;
    if ( v16 >= a5 )
    {
      *a6 = 0;
    }
    else
    {
      a3[v12] = a1;
      a3[v16] = 0LL;
    }
  }
  v17 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      if ( !(unsigned int)Allocate_HS(a1, v17) )
        *a6 = 0;
      v17 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v17 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  return 1LL;
}
