/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C013FDD8
 * Callers:
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C013FCBC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01403FC (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0140ADC (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01410CC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C018DD84 (NtfsScanEntireBitmap.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01F7AA8 (NtfsLookupCachedLcnByLength.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  __int64 v6; // r15
  unsigned __int16 *v8; // rax
  _QWORD *v9; // r14
  char v10; // si
  __int16 v11; // cx
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r13
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r10
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int16 v22; // r14
  __int64 v23; // r15
  char v24; // r12
  unsigned __int16 *v25; // r10
  __int16 v26; // di
  unsigned __int16 v27; // dx
  unsigned int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rax
  char result; // al
  unsigned __int16 v34; // ax
  __int64 v35; // r10
  int v36; // eax
  __int64 v37; // [rsp+0h] [rbp-58h]
  __int16 v38; // [rsp+60h] [rbp+8h]

  v6 = a2;
  v8 = a4;
  v9 = a3;
  v10 = 0;
  v11 = 0;
LABEL_2:
  v12 = *(_WORD *)(a1 + 60);
  v13 = -1;
  v14 = -1;
  v15 = 0;
  if ( !v8 )
    goto LABEL_3;
  v34 = *v8;
  if ( !a5 )
  {
    v12 = v34 + 1;
    v34 = *(_WORD *)(a1 + 62);
    if ( v12 <= v34 )
      goto LABEL_3;
    v12 = *(_WORD *)(a1 + 62);
  }
  v15 = v34;
LABEL_3:
  while ( v15 != v12 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(_QWORD *)(a1 + 8);
    v38 = v11 + 1;
    v18 = (v15 + (unsigned int)v12) >> 1;
    v37 = v16;
    v19 = *(unsigned __int16 *)(v16 + 2LL * (unsigned __int16)v18);
    if ( (_WORD)v19 != 0xFFFF )
    {
      v20 = *(_QWORD *)(v17 + 24 * v19 + 8);
      if ( v6 < v20 )
      {
        v12 = (v15 + (unsigned int)v12) >> 1;
        goto LABEL_13;
      }
      if ( v6 > v20 )
        goto LABEL_31;
      if ( !v9 )
        goto LABEL_65;
      v21 = *(_QWORD *)(v17 + 24 * v19);
      if ( *v9 >= v21 )
      {
        if ( *v9 < v21 + v20 )
        {
LABEL_65:
          v15 = (v15 + (unsigned int)v12) >> 1;
          goto LABEL_66;
        }
        v15 = v18 + 1;
        v14 = v18;
      }
      else
      {
        v12 = (v15 + (unsigned int)v12) >> 1;
        if ( (_WORD)v18 == v14 )
          LOWORD(v18) = v13;
        v13 = v18;
      }
      goto LABEL_13;
    }
    v22 = *(_WORD *)(a1 + 66);
    v23 = *(_QWORD *)(a1 + 40);
    v24 = 0;
    v25 = 0LL;
    if ( v22 )
    {
      v26 = v22 - 1;
      v27 = v22 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v28 = (v27 + (unsigned int)(unsigned __int16)v25) >> 1;
          if ( (unsigned __int16)v18 >= *(_WORD *)(v23 + 4LL * (unsigned __int16)v28) )
            break;
          if ( (_WORD)v25 == v27 )
            goto LABEL_19;
          v27 = (v27 + (unsigned int)(unsigned __int16)v25) >> 1;
        }
        if ( (unsigned __int16)v18 <= *(_WORD *)(v23 + 4LL * (unsigned __int16)v28 + 2) )
          break;
        LOWORD(v25) = v28 + 1;
        if ( (unsigned __int16)(v28 + 1) > v27 )
          goto LABEL_19;
      }
      LOWORD(v25) = (v27 + (unsigned int)(unsigned __int16)v25) >> 1;
      v24 = 1;
LABEL_19:
      if ( (_WORD)v25 != v22 )
      {
        if ( !(_WORD)v25 || v24 )
          goto LABEL_22;
        v26 = (_WORD)v25 - 1;
        v36 = *(unsigned __int16 *)(v23 + 4LL * (unsigned __int16)v25 - 2);
        if ( (unsigned __int16)v18 > (unsigned __int16)v36
          && (unsigned __int16)(*(_WORD *)(v23 + 4LL * (unsigned __int16)v25) - v18) <= (unsigned __int16)v18 - v36 )
        {
          v26 = (__int16)v25;
        }
      }
      LOWORD(v25) = v26;
LABEL_22:
      v16 = v37;
      v25 = (unsigned __int16 *)(v23 + 4LL * (unsigned __int16)v25);
    }
    v18 = v25[1];
    v29 = *v25;
    if ( v18 + 1 >= *(unsigned __int16 *)(a1 + 62) )
    {
      v12 = *v25;
      goto LABEL_26;
    }
    if ( !(_WORD)v29 )
    {
      v15 = v18 + 1;
LABEL_26:
      v6 = a2;
LABEL_27:
      v9 = a3;
      goto LABEL_13;
    }
    v30 = *(unsigned __int16 *)(v16 + 2 * v29 - 2);
    if ( (_WORD)v30 == 0xFFFF )
    {
      LOWORD(v29) = v29 - 1;
      *v25 = v29;
      if ( (_WORD)v29 )
      {
        v9 = a3;
        v6 = a2;
        v8 = a4;
        v11 = v38;
        goto LABEL_2;
      }
    }
    v31 = *(_QWORD *)(a1 + 8);
    v6 = a2;
    v32 = *(_QWORD *)(v31 + 24 * v30 + 8);
    if ( a2 < v32 )
    {
      v12 = v29;
      goto LABEL_27;
    }
    v9 = a3;
    if ( a2 > v32 )
      goto LABEL_31;
    if ( !a3 )
    {
      v15 = v29 - 1;
      goto LABEL_66;
    }
    v35 = *(_QWORD *)(v31 + 24 * v30);
    if ( *a3 >= v35 )
    {
      v14 = v29 - 1;
      if ( *a3 < v35 + v32 )
      {
        v15 = v29 - 1;
LABEL_66:
        v10 = 1;
        goto LABEL_33;
      }
LABEL_31:
      v15 = v18 + 1;
      goto LABEL_13;
    }
    v12 = v29;
LABEL_13:
    v11 = v38;
  }
  if ( v14 != v13 )
  {
    v10 = 1;
    if ( v9 )
    {
      v15 = v14;
      if ( v13 != 0xFFFF )
      {
        v15 = v13;
        if ( v14 != 0xFFFF
          && *v9
           - v6
           - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v14)) < *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v13)) - *v9 )
        {
          v15 = v14;
        }
      }
    }
  }
LABEL_33:
  result = v10;
  *a6 = v15;
  return result;
}
