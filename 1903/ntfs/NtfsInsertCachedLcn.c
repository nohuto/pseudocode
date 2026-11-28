/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C000582C
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C000561C (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C00057C0 (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C00C1538 (NtfsLookupCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00C1758 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C00C1E80 (NtfsGetDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C00C4628 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C00C5B50 (NtfsDeleteCachedLcnAtIndex.c)
 */

bool __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r15
  __int64 *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // rsi
  __int16 v11; // dx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  unsigned __int16 v14; // r11
  __int64 v15; // r10
  __int64 v16; // r12
  __int64 v17; // rdx
  char v18; // r8
  unsigned __int16 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // r9
  __int16 *DelWindow; // rax
  __int16 v26; // cx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r11
  __int64 v30; // rax
  char v31; // r9
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // r13
  __int64 v37; // r9
  int v38; // ecx
  __int64 v39; // rax
  unsigned __int16 v40; // [rsp+40h] [rbp-30h] BYREF
  __int64 v41; // [rsp+48h] [rbp-28h]
  _QWORD *v42; // [rsp+50h] [rbp-20h]
  __int64 v43; // [rsp+58h] [rbp-18h]
  _BYTE v44[8]; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v45[8]; // [rsp+68h] [rbp-8h] BYREF
  __int64 v47; // [rsp+C8h] [rbp+58h]
  char v48; // [rsp+C8h] [rbp+58h]

  v43 = 0LL;
  v41 = 0LL;
  v5 = a3;
  LOBYTE(v47) = 0;
  v7 = 0LL;
  if ( !a4 )
    return 0;
  NtfsLookupCachedLcn(a1, a2, a3, 0, (__int64)v45, (__int64)v44, (__int64)&v40);
  v8 = v40;
  v9 = *(_QWORD *)(a2 + 8);
  LOWORD(v10) = -1;
  v40 = -1;
  v11 = -1;
  v12 = (_QWORD *)(v9 + 24 * v8);
  v42 = v12;
  if ( (_WORD)v8 )
  {
    v10 = (unsigned __int16)(v8 - 1);
    v40 = v8 - 1;
    v11 = v8 - 1;
    v7 = (__int64 *)(v9 + 24 * v10);
    if ( !v7[1] )
    {
      LOBYTE(v9) = 1;
      DelWindow = (__int16 *)NtfsGetDelWindow(a2, (unsigned __int16)v10, (unsigned __int16)v10, v9, 0LL);
      v12 = v42;
      v26 = *DelWindow;
      if ( *DelWindow )
      {
        v27 = *(_QWORD *)(a2 + 8);
        v11 = v26 - 1;
        LOWORD(v10) = v26 - 1;
        v40 = v26 - 1;
        v7 = (__int64 *)(v27 + 24LL * (unsigned __int16)(v26 - 1));
      }
      else
      {
        LOWORD(v10) = -1;
        v40 = -1;
        v11 = -1;
      }
    }
    v13 = *v7 + v7[1];
  }
  else
  {
    v13 = v47;
  }
  v14 = *(_WORD *)(a2 + 62);
  v15 = v5 + a4;
  if ( (unsigned __int16)v8 < v14 )
  {
    v24 = v12[1];
    if ( v24 )
      v41 = v24 + *v12;
  }
  if ( v5 == v13 && v11 != -1 )
  {
    v16 = v7[1];
    v5 = *v7;
    v17 = *v7;
    v18 = 1;
    v7[1] = v16 + a4;
    v48 = 1;
    goto LABEL_9;
  }
  if ( (unsigned __int16)v8 < v14 )
  {
    v16 = v12[1];
    if ( v16 )
    {
      v17 = *v12;
      if ( v15 >= *v12 )
      {
        v28 = v41;
        if ( v5 < v17 || v15 > v41 )
        {
          v29 = *v12;
          v30 = *v12;
          if ( v5 < v17 )
          {
            *v12 = v5;
            v29 = v5;
            LOBYTE(v47) = 1;
            v30 = v5;
            v43 = v16;
            v17 = v5;
          }
          v31 = v47;
          v40 = v8;
          if ( v15 <= v28 )
            v17 = v30;
          else
            v31 = 1;
          v48 = v31;
          v32 = v15 - v29;
          v7 = v12;
          LOWORD(v10) = v8;
          if ( v15 <= v28 )
          {
            v16 = v43;
            v32 = v28 - v29;
          }
          v12[1] = v32;
          v18 = v31;
          if ( v15 <= v28 )
          {
LABEL_10:
            if ( v18 )
            {
              v21 = *(unsigned __int16 *)(a2 + 68);
              if ( v16 <= v21 )
              {
                --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v16 - 2);
                LOWORD(v21) = *(_WORD *)(a2 + 68);
              }
              v22 = v7[1];
              if ( v22 <= (unsigned __int16)v21 )
                ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v22 - 2);
              NtfsGrowLengthInCachedLcn(v22, a2, v7, (unsigned __int16)v10);
            }
            return 1;
          }
LABEL_9:
          v19 = v10 + 1;
          v20 = v17 + v7[1];
          v41 = v20;
          if ( (unsigned __int16)(v10 + 1) < *(_WORD *)(a2 + 62) )
          {
            while ( 1 )
            {
              v33 = *(_QWORD *)(a2 + 8);
              v34 = *(_QWORD *)(v33 + 24LL * v19 + 8);
              if ( v34 )
              {
                v35 = *(_QWORD *)(v33 + 24LL * v19);
                if ( v20 < v35 )
                  goto LABEL_44;
                v36 = v35 + v34;
                v37 = *v7;
                v43 = *v7;
                if ( v20 < v36 )
                {
                  v41 = v36;
                  v7[1] = v36 - v37;
                  v48 = 1;
                }
                NtfsDeleteCachedLcnAtIndex(v20, a2, v19, *(unsigned __int16 *)(v33 + 24LL * v19 + 16));
                if ( *v7 != v43 || !v7[1] )
                {
                  NtfsLookupCachedLcn(v38, a2, v5, 0, (__int64)v45, (__int64)v44, (__int64)&v40);
                  LOWORD(v10) = v40;
                  v19 = v40 + 1;
                  v7 = (__int64 *)(*(_QWORD *)(a2 + 8) + 24LL * v40);
                }
                v20 = v41;
                if ( v41 == v36 )
                {
LABEL_44:
                  v18 = v48;
                  goto LABEL_10;
                }
              }
              else
              {
                v39 = NtfsGetDelWindow(a2, v19, v19, 1, 0LL);
                v20 = v41;
                v19 = *(_WORD *)(v39 + 2) + 1;
              }
              if ( v19 >= *(_WORD *)(a2 + 62) )
                goto LABEL_44;
            }
          }
          goto LABEL_10;
        }
        return 1;
      }
    }
  }
  return (unsigned __int8)NtfsInsertCachedLcnAtIndex(a1, a2, v5, a4, v8) != 0;
}
