/*
 * XREFs of sub_1C002D250 @ 0x1C002D250
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000E9C0 @ 0x1C000E9C0 (sub_1C000E9C0.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012610 @ 0x1C0012610 (sub_1C0012610.c)
 *     sub_1C00145C4 @ 0x1C00145C4 (sub_1C00145C4.c)
 *     sub_1C00195C0 @ 0x1C00195C0 (sub_1C00195C0.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 *     sub_1C002DC50 @ 0x1C002DC50 (sub_1C002DC50.c)
 *     sub_1C0030F90 @ 0x1C0030F90 (sub_1C0030F90.c)
 *     sub_1C00318B0 @ 0x1C00318B0 (sub_1C00318B0.c)
 */

__int64 __fastcall sub_1C002D250(__int64 a1, __int64 a2)
{
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rdx
  _DWORD *v7; // r8
  unsigned int v8; // r14d
  __int64 v9; // rsi
  SIZE_T v10; // r15
  __m128 *PoolWithTag; // rax
  __m128 *v12; // rbp
  int v13; // esi
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // r9
  int v17; // r8d
  PVOID v18; // rdx

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  v4 = sub_1C000AEB0(a1, *(unsigned int *)(a2 + 8));
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-1073741668;
  sub_1C002DC50(a2, v4);
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 && v7 != MmBadPointer )
  {
    v6 = 0LL;
    if ( *v7 )
    {
      while ( *(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) != -32LL
           && (PVOID)(*(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) + 32LL) != MmBadPointer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * (unsigned int)v6 + 2] + 64LL) + 36LL) == 1 )
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 < *v7 )
            continue;
        }
        goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v5[268] )
      {
        if ( (unsigned int)sub_1C000E9C0(a1) )
        {
          v8 = 0;
          if ( *(_DWORD *)(a1 + 96) )
          {
            do
            {
              v9 = *(_QWORD *)(a1 + 80) + 352LL * v8;
              *(_DWORD *)(v9 + 60) = 5;
              v10 = (unsigned int)(*(_DWORD *)(a1 + 156) + 1);
              PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x43646948u);
              v12 = PoolWithTag;
              if ( PoolWithTag )
                sub_1C00104C0(PoolWithTag, 0, (unsigned int)v10);
              *(_QWORD *)(v9 + 216) = v12;
              if ( v12 )
              {
                *(_BYTE *)(v9 + 228) = 1;
                sub_1C00195C0(a1, v9, 1);
                v13 = 0;
              }
              else
              {
                v13 = -1073741670;
              }
              ++v8;
            }
            while ( v8 < *(_DWORD *)(a1 + 96) );
            if ( v13 < 0 )
              return (unsigned int)v13;
          }
        }
      }
    }
  }
  *(_DWORD *)(a2 + 4) = 3;
  sub_1C002D8B0(a2, v6);
  v13 = sub_1C002D5E0(a2);
  if ( v13 < 0 )
    v13 = 0;
  if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
  {
    *(_DWORD *)(a2 + 272) = 1;
    sub_1C00318B0(a2);
    v14 = *(_DEVICE_OBJECT **)(a2 + 48);
    *(_QWORD *)(a2 + 280) = &off_1C001E118;
    *(_QWORD *)(a2 + 320) = 0LL;
    *(_QWORD *)(a2 + 288) = sub_1C00309C0;
    *(_QWORD *)(a2 + 296) = sub_1C00311D0;
    *(_QWORD *)(a2 + 304) = sub_1C00312A0;
    *(_QWORD *)(a2 + 312) = sub_1C0031360;
    *(_QWORD *)(a2 + 328) = 0LL;
    IoWMIRegistrationControl(v14, 1u);
    if ( !*(_BYTE *)(a2 + 256) )
    {
      v15 = *(_QWORD *)(a2 + 64);
      if ( *(int *)(v15 + 304) > 1
        && *(int *)(v15 + 300) > 1
        && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
        && sub_1C0012610(a2) )
      {
        sub_1C0030F90((PVOID)a2);
      }
    }
  }
  v16 = *(_DWORD **)(a1 + 200);
  if ( v16 && v16 != MmBadPointer )
  {
    v17 = 0;
    if ( *v16 )
    {
      while ( 1 )
      {
        v18 = (PVOID)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) == -32LL || v18 == MmBadPointer )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 36LL) == 1 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          {
            LOBYTE(v18) = 5;
            sub_1C00145C4(
              *(_QWORD *)(a1 + 600),
              (_DWORD)v18,
              2,
              40,
              (__int64)&unk_1C001E198,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 96LL) + 32LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 40LL),
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v17 + 2] + 64LL) + 80LL),
              1,
              0);
          }
          return (unsigned int)v13;
        }
        if ( (unsigned int)++v17 >= *v16 )
          goto LABEL_39;
      }
    }
    else
    {
LABEL_39:
      sub_1C000EAD0(a1, 1);
    }
  }
  return (unsigned int)v13;
}
