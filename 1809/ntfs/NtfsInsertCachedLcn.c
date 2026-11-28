/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C001C6C4
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001C4B8 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001C658 (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C010A030 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C010C674 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetDelWindow @ 0x1C010E058 (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C010E634 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C0111B34 (NtfsLookupCachedLcn.c)
 */

bool __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 *v7; // rbx
  unsigned __int16 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  __int16 v11; // dx
  __int64 *v12; // r13
  __int64 v13; // rcx
  unsigned __int16 v14; // r11
  __int64 v15; // r10
  __int64 v16; // r15
  char v17; // al
  unsigned __int16 v18; // si
  __int64 v19; // r13
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v23; // rdx
  __int16 *DelWindow; // rax
  __int16 v25; // cx
  __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int8 v28; // al
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // ecx
  unsigned __int16 v36[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v37; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v38; // [rsp+48h] [rbp-38h]
  __int64 v39; // [rsp+50h] [rbp-30h]
  _BYTE v40[8]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v41[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  __int64 v43; // [rsp+70h] [rbp-10h]
  __int64 v45; // [rsp+D8h] [rbp+58h]
  char v46; // [rsp+D8h] [rbp+58h]

  v39 = 0LL;
  v38 = 0LL;
  v5 = a3;
  LOBYTE(v45) = 0;
  v7 = 0LL;
  if ( !a4 )
    return 0;
  NtfsLookupCachedLcn(a1, a2, a3, 0, (__int64)v41, (__int64)v40, (__int64)&v37);
  v8 = v37;
  v9 = *(_QWORD *)(a2 + 8);
  LOWORD(v10) = -1;
  v36[0] = -1;
  v11 = -1;
  v12 = (__int64 *)(v9 + 24LL * v37);
  if ( v37 )
  {
    v10 = (unsigned __int16)(v37 - 1);
    v36[0] = v37 - 1;
    v11 = v37 - 1;
    v7 = (__int64 *)(v9 + 24 * v10);
    if ( !v7[1] )
    {
      LOBYTE(v9) = 1;
      DelWindow = (__int16 *)NtfsGetDelWindow(a2, (unsigned __int16)v10, (unsigned __int16)v10, v9, 0LL);
      v8 = v37;
      v25 = *DelWindow;
      if ( *DelWindow )
      {
        v26 = *(_QWORD *)(a2 + 8);
        v11 = v25 - 1;
        LOWORD(v10) = v25 - 1;
        v36[0] = v25 - 1;
        v7 = (__int64 *)(v26 + 24LL * (unsigned __int16)(v25 - 1));
      }
      else
      {
        LOWORD(v10) = -1;
        v36[0] = -1;
        v11 = -1;
      }
    }
    v13 = *v7 + v7[1];
  }
  else
  {
    v13 = v45;
  }
  v14 = *(_WORD *)(a2 + 62);
  v15 = v5 + a4;
  if ( v8 < v14 )
  {
    v9 = v12[1];
    if ( v9 )
      v38 = v9 + *v12;
  }
  if ( v5 == v13 && v11 != -1 )
  {
    v16 = v7[1];
    v5 = *v7;
    v39 = v16;
    v7[1] = v16 + a4;
    v17 = 1;
    v46 = 1;
    goto LABEL_9;
  }
  if ( v8 < v14 )
  {
    v16 = v12[1];
    if ( v16 )
    {
      v23 = *v12;
      if ( v15 >= *v12 )
      {
        v27 = v38;
        if ( v5 < v23 )
          goto LABEL_29;
        if ( v15 <= v38 )
          return 1;
        if ( v5 < v23 )
        {
LABEL_29:
          *v12 = v5;
          v28 = 1;
          v39 = v16;
          v23 = v5;
        }
        else
        {
          v28 = 0;
        }
        LODWORD(v9) = v28;
        v36[0] = v8;
        if ( v15 > v27 )
          LODWORD(v9) = 1;
        v46 = v9;
        v7 = v12;
        v29 = v15 - v23;
        LOWORD(v10) = v8;
        if ( v15 <= v27 )
        {
          v16 = v39;
          v29 = v27 - v23;
        }
        v12[1] = v29;
        v17 = v9;
        v39 = v16;
        if ( v15 <= v27 )
        {
LABEL_10:
          if ( v17 )
          {
            v20 = *(unsigned __int16 *)(a2 + 68);
            if ( v16 <= v20 )
            {
              --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v16 - 2);
              LOWORD(v20) = *(_WORD *)(a2 + 68);
            }
            v21 = v7[1];
            if ( v21 <= (unsigned __int16)v20 )
              ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v21 - 2);
            NtfsGrowLengthInCachedLcn(v21, a2, v7, (unsigned __int16)v10);
          }
          return 1;
        }
LABEL_9:
        v18 = v10 + 1;
        v19 = *v7 + v7[1];
        if ( (unsigned __int16)(v10 + 1) < *(_WORD *)(a2 + 62) )
        {
          while ( 1 )
          {
            v30 = *(_QWORD *)(a2 + 8);
            v31 = *(_QWORD *)(v30 + 24LL * v18 + 8);
            v43 = v31;
            if ( v31 )
            {
              v32 = *(_QWORD *)(v30 + 24LL * v18);
              v42 = v32;
              if ( v19 < v32 )
                goto LABEL_38;
              v33 = *v7;
              v34 = v32 + v31;
              v38 = *v7;
              if ( v19 < v34 )
              {
                v46 = 1;
                v19 = v34;
                v7[1] = v34 - v33;
              }
              NtfsDeleteCachedLcnAtIndex(v34, a2, v18, *(unsigned __int16 *)(v30 + 24LL * v18 + 16));
              if ( *v7 != v38 || !v7[1] )
              {
                NtfsLookupCachedLcn(v35, a2, v5, 0, (__int64)v41, (__int64)v40, (__int64)v36);
                LOWORD(v10) = v36[0];
                v7 = (__int64 *)(*(_QWORD *)(a2 + 8) + 24LL * v36[0]);
                v18 = v36[0] + 1;
              }
              if ( v19 == v43 + v42 )
              {
LABEL_38:
                v16 = v39;
                v17 = v46;
                goto LABEL_10;
              }
            }
            else
            {
              LOBYTE(v9) = 1;
              v18 = *(_WORD *)(NtfsGetDelWindow(a2, v18, v18, v9, 0LL) + 2) + 1;
            }
            if ( v18 >= *(_WORD *)(a2 + 62) )
              goto LABEL_38;
          }
        }
        goto LABEL_10;
      }
    }
  }
  return (unsigned __int8)NtfsInsertCachedLcnAtIndex(a1, a2, v5, a4, v8) != 0;
}
