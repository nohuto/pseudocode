/*
 * XREFs of Promote_endpoint_periods @ 0x1C001E750
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E5E8 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Allocate_time_for_endpoint @ 0x1C001E7F0 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C0034BC0 (Deallocate_endpoint_budget.c)
 */

char __fastcall Promote_endpoint_periods(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // edx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v10; // rcx
  int time_for_endpoint; // eax
  __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // r14
  _QWORD *v15; // rsi
  int v16; // r8d
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rsi
  _QWORD *v20; // rbx

  v4 = *(_DWORD *)(a1 + 28);
  if ( (unsigned __int16)v4 == 1
    || (v7 = *(_DWORD *)(a1 + 8), (v7 & 0xF) != 2)
    || (int)(v4 & 0xFF000000) <= 0x2000000
    || (v7 & 0x60) == 0x40
    || (Deallocate_endpoint_budget(a1, a2, a3, 32LL),
        *(_WORD *)(a1 + 50) = *(_WORD *)(a1 + 6),
        *(_WORD *)(a1 + 6) = 1,
        time_for_endpoint = Allocate_time_for_endpoint(a1, a2, a3),
        time_for_endpoint) )
  {
    v8 = *a2;
    if ( !*a2 )
      return 1;
    v10 = 0LL;
    do
    {
      *(_DWORD *)(v8 + 52) &= ~1u;
      v8 = a2[++v10];
    }
    while ( v8 );
    v13 = *a2;
    if ( !*a2 )
      return 1;
    v14 = 0LL;
    v15 = a2;
    while ( 1 )
    {
      v16 = *(_DWORD *)(v13 + 28);
      if ( (unsigned __int16)v16 != 1 )
      {
        v17 = *(_DWORD *)(v13 + 8);
        if ( (v17 & 0xF) == 2 && (int)(v16 & 0xFF000000) > 0x2000000 && (v17 & 0x60) != 0x40 )
        {
          Deallocate_endpoint_budget(v13, a2, a3, 32LL);
          *(_DWORD *)(*v15 + 52LL) |= 1u;
          *(_WORD *)(*v15 + 50LL) = *(_WORD *)(*v15 + 6LL);
          *(_WORD *)(*v15 + 6LL) = 1;
          if ( !(unsigned int)Allocate_time_for_endpoint(*v15, a2, a3) )
            break;
        }
      }
      v15 = &a2[++v14];
      v13 = *v15;
      if ( !*v15 )
        return 1;
    }
    Deallocate_endpoint_budget(a1, a2, a3, 32LL);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 50);
    *(_WORD *)(a1 + 50) = 0;
    v18 = *a2;
    if ( *a2 )
    {
      v19 = 0LL;
      v20 = a2;
      do
      {
        if ( (*(_DWORD *)(v18 + 52) & 1) != 0 )
        {
          if ( *(_WORD *)(v18 + 24) )
          {
            Deallocate_endpoint_budget(v18, a2, a3, 32LL);
            v18 = *v20;
          }
          *(_WORD *)(v18 + 6) = *(_WORD *)(v18 + 50);
          *(_WORD *)(*v20 + 50LL) = 0;
          Allocate_time_for_endpoint(*v20, a2, a3);
        }
        v20 = &a2[++v19];
        v18 = *v20;
      }
      while ( *v20 );
    }
  }
  else
  {
    v12 = *(_WORD *)(a1 + 50);
    *(_DWORD *)(a1 + 52) &= ~1u;
    *(_WORD *)(a1 + 6) = v12;
    *(_WORD *)(a1 + 50) = 0;
  }
  return 0;
}
