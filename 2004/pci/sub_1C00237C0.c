/*
 * XREFs of sub_1C00237C0 @ 0x1C00237C0
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C0023F98 @ 0x1C0023F98 (sub_1C0023F98.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C002666C @ 0x1C002666C (sub_1C002666C.c)
 */

__int64 __fastcall sub_1C00237C0(__int64 a1, __m128 *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  unsigned __int64 i; // rbp
  unsigned int v10; // ebx
  __int64 v11; // r8
  unsigned __int64 v12; // rsi
  unsigned int v13; // r14d
  unsigned int v14; // edx
  unsigned __int64 v15; // rdx
  bool v16; // al
  __m128 *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v21; // [rsp+70h] [rbp+8h]

  sub_1C000FAC0(a2, 0, 0x400uLL);
  v6 = *(_QWORD *)(a1 + 1992);
  v7 = 0;
  v8 = 0;
  v21 = v6;
  while ( v6 < *(_QWORD *)(a1 + 2000) )
  {
    i = 0LL;
    v10 = *(unsigned __int16 *)(a1 + 2 * (v6 & 0x1F) + 1928);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v12 = **(_QWORD **)(a1 + 8);
    if ( v12 )
    {
      v13 = v10 >> 8;
      do
      {
        if ( (unsigned __int8)*(_DWORD *)(v12 + 292) == v13 )
          break;
        LOBYTE(v11) = 1;
        v12 = (unsigned __int8)sub_1C002666C(v12, v13, v11) ? *(_QWORD *)(v12 + 120) : *(_QWORD *)(v12 + 112);
      }
      while ( v12 );
    }
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
    if ( v12 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(v12 + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(v12 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        if ( (unsigned __int8)*(_DWORD *)(i + 28) == v10 >> 8 )
        {
          v14 = *(_DWORD *)(i + 32);
          if ( (((unsigned __int8)v14 ^ (unsigned __int8)(v10 >> 3)) & 0x1F) == 0
            && (((unsigned __int8)v10 ^ (unsigned __int8)(v14 >> 5)) & 7) == 0 )
          {
            break;
          }
        }
      }
      KeSetEvent((PRKEVENT)(v12 + 168), 0, 0);
      KeLeaveCriticalRegion();
      if ( i )
      {
        v15 = 0LL;
        v16 = _InterlockedCompareExchange((volatile signed __int32 *)(i + 1144), 2, 2) != 2;
        if ( !v8 )
          goto LABEL_22;
        v17 = a2 + 1;
        while ( v17->m128_u64[0] != i )
        {
          ++v15;
          v17 += 2;
          if ( v15 >= v8 )
            goto LABEL_22;
        }
      }
    }
    v16 = 1;
LABEL_22:
    if ( v8 >= 0x20 )
    {
      v7 = -1073741671;
      break;
    }
    v18 = 2LL * v8;
    a2[v18 + 1].m128_i8[8] = v16;
    v19 = *(_QWORD **)(a1 + 8);
    a2[v18].m128_u64[1] = v12;
    a2[v18 + 1].m128_u64[0] = i;
    a2[v18].m128_i16[0] = v10;
    ++v8;
    a2[v18].m128_i8[2] = *v19 == v12;
    v6 = v21 + 1;
    v21 = v6;
  }
  *a4 = v8;
  return v7;
}
