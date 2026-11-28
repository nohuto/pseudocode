/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C0140ADC
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0014780 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C013FDD8 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C0140D5C (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C0141880 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 result; // rax
  unsigned __int16 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int16 v13; // di
  __int64 v14; // rcx
  __int64 v15; // r12
  _WORD *v16; // rdx
  unsigned __int16 v17; // r10
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 DelWindow; // rax
  _WORD v22[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v24; // [rsp+90h] [rbp+50h] BYREF

  v23 = a1;
  result = *(unsigned __int16 *)(a3 + 16);
  v24 = 0;
  v22[0] = 0;
  v8 = 0;
  if ( !(_WORD)result )
  {
LABEL_4:
    LOWORD(v9) = -1;
    LOWORD(v23) = -1;
    goto LABEL_5;
  }
  v9 = (unsigned __int16)(result - 1);
  result = *(_QWORD *)(a2 + 16);
  LOWORD(v23) = v9;
  if ( *(_WORD *)(result + 2 * v9) == 0xFFFF )
  {
    result = NtfsGetDelWindow(a2, (unsigned __int16)v9, (unsigned __int16)v9, 0, 0LL);
    if ( *(_WORD *)result )
    {
      LOWORD(v9) = *(_WORD *)result - 1;
      LOWORD(v23) = v9;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
LABEL_5:
  if ( (_WORD)v9 != 0xFFFF )
  {
    result = *(_QWORD *)(a2 + 16);
    v10 = *(_QWORD *)(a3 + 8);
    v11 = 3LL * *(unsigned __int16 *)(result + 2LL * (unsigned __int16)v9);
    v12 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v12 + 8 * v11 + 8) > v10
      || *(_QWORD *)(v12 + 8 * v11 + 8) == v10 && (result = *(_QWORD *)a3, *(_QWORD *)(v12 + 8 * v11) > *(_QWORD *)a3) )
    {
      if ( NtfsPositionCachedLcnByLength(a2, v10, (_QWORD *)a3, (unsigned __int16 *)&v23, 0, &v24) )
      {
        v13 = v24;
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v24)) < *(_QWORD *)a3 )
          v13 = v24 + 1;
      }
      else
      {
        v13 = v24;
      }
      v14 = *(_QWORD *)(a2 + 16);
      if ( *(_WORD *)(v14 + 2LL * v13) == 0xFFFF )
      {
        DelWindow = NtfsGetDelWindow(a2, v13, v13, 0, 0LL);
        v14 = *(_QWORD *)(a2 + 16);
        v13 = *(_WORD *)(DelWindow + 2) + 1;
      }
      v15 = v13;
      memmove(
        (void *)(v14 + 2LL * v13 + 2),
        (const void *)(v14 + 2LL * v13),
        2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v13));
      v16 = 0LL;
      v17 = v13 + 1;
      if ( (unsigned __int16)(v13 + 1) <= *(_WORD *)(a3 + 16) )
      {
        do
        {
          v18 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v17);
          if ( (_WORD)v18 == 0xFFFF )
          {
            if ( v16 )
            {
              v16 += 2;
              v22[0] = ++v8;
            }
            else
            {
              v19 = NtfsGetDelWindow(a2, (unsigned __int16)(v17 - 1), (unsigned __int16)(v17 - 1), 0, (__int64)v22);
              v8 = v22[0];
              v16 = (_WORD *)v19;
            }
            ++*v16;
            v17 = ++v16[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v18 + 16) = v17;
          }
          ++v17;
        }
        while ( v17 <= *(_WORD *)(a3 + 16) );
        v15 = v13;
        if ( v16 )
        {
          v20 = 1LL;
          if ( (unsigned int)v8 + 1 < *(unsigned __int16 *)(a2 + 66)
            && (unsigned __int16)v16[1] == (unsigned __int16)v16[2] - 1 )
          {
            LOWORD(v20) = v8 + 1;
            v16[1] = v16[3];
            NtfsDeleteDelWindow(a2, 0LL, v20);
          }
        }
      }
      result = *(_QWORD *)(a2 + 16);
      *(_WORD *)(result + 2 * v15) = a4;
      *(_WORD *)(a3 + 16) = v13;
    }
  }
  return result;
}
