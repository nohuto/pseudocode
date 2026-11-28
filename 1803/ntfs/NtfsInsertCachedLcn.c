/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C0006D4C
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C0006B40 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C0006CE0 (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C00B7068 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C00B72C8 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetDelWindow @ 0x1C00B7868 (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B8108 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00B8814 (NtfsLookupCachedLcn.c)
 */

bool __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 *v7; // rbx
  int v8; // r9d
  unsigned __int16 v9; // r10
  __int64 v10; // r8
  __int64 v11; // r14
  __int16 v12; // dx
  __int64 *v13; // r12
  __int64 v14; // rcx
  unsigned __int16 v15; // r11
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r15
  char v19; // dl
  unsigned __int16 v20; // si
  __int64 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v25; // rax
  __int64 v26; // r9
  __int16 *DelWindow; // rax
  __int16 v28; // cx
  __int64 v29; // rax
  __int64 v30; // r11
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // ecx
  unsigned __int16 v38[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 v39; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v40; // [rsp+48h] [rbp-28h]
  __int64 v41; // [rsp+50h] [rbp-20h]
  _BYTE v42[8]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v43[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v44; // [rsp+68h] [rbp-8h]
  __int64 v46; // [rsp+C8h] [rbp+58h]

  v41 = 0LL;
  v5 = a3;
  LOBYTE(v46) = 0;
  v7 = 0LL;
  if ( !a4 )
    return 0;
  NtfsLookupCachedLcn(a1, a2, a3, 0, (__int64)v43, (__int64)v42, (__int64)&v39);
  v9 = v39;
  v10 = *(_QWORD *)(a2 + 8);
  LOWORD(v11) = -1;
  v38[0] = -1;
  v12 = -1;
  v13 = (__int64 *)(v10 + 24LL * v39);
  if ( v39 )
  {
    v11 = (unsigned __int16)(v39 - 1);
    v38[0] = v39 - 1;
    v12 = v39 - 1;
    v7 = (__int64 *)(v10 + 24 * v11);
    if ( !v7[1] )
    {
      LOBYTE(v8) = 1;
      DelWindow = (__int16 *)NtfsGetDelWindow(a2, (unsigned __int16)v11, (unsigned __int16)v11, v8, 0LL);
      v9 = v39;
      v28 = *DelWindow;
      if ( *DelWindow )
      {
        v29 = *(_QWORD *)(a2 + 8);
        v12 = v28 - 1;
        LOWORD(v11) = v28 - 1;
        v38[0] = v28 - 1;
        v7 = (__int64 *)(v29 + 24LL * (unsigned __int16)(v28 - 1));
      }
      else
      {
        LOWORD(v11) = -1;
        v38[0] = -1;
        v12 = -1;
      }
    }
    v14 = *v7 + v7[1];
  }
  else
  {
    v14 = v46;
  }
  v15 = *(_WORD *)(a2 + 62);
  v16 = a4 + v5;
  if ( v9 < v15 && (v26 = v13[1]) != 0 )
    v17 = *v13 + v26;
  else
    v17 = 0LL;
  if ( v5 == v14 && v12 != -1 )
  {
    v18 = v7[1];
    v5 = *v7;
    LOBYTE(v46) = 1;
    v19 = 1;
    v7[1] = v18 + a4;
    goto LABEL_10;
  }
  if ( v9 < v15 )
  {
    v18 = v13[1];
    if ( v18 )
    {
      v25 = *v13;
      if ( v16 >= *v13 )
      {
        if ( v5 < v25 )
          goto LABEL_30;
        if ( v16 <= v17 )
          return 1;
        if ( v5 < v25 )
        {
LABEL_30:
          *v13 = v5;
          v30 = v18;
          LOBYTE(v46) = 1;
          v25 = v5;
        }
        else
        {
          v30 = v41;
        }
        if ( v16 > v17 )
        {
          v19 = 1;
          v31 = a4 + v5;
          LOBYTE(v46) = 1;
        }
        else
        {
          v19 = v46;
          v31 = v17;
        }
        v38[0] = v9;
        v13[1] = v31 - v25;
        v7 = v13;
        LOWORD(v11) = v9;
        if ( v16 <= v17 )
        {
          v18 = v30;
LABEL_11:
          if ( v19 )
          {
            v22 = *(unsigned __int16 *)(a2 + 68);
            if ( v18 <= v22 )
            {
              --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v18 - 2);
              LOWORD(v22) = *(_WORD *)(a2 + 68);
            }
            v23 = v7[1];
            if ( v23 <= (unsigned __int16)v22 )
              ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v23 - 2);
            NtfsGrowLengthInCachedLcn(v23, a2, v7, (unsigned __int16)v11);
          }
          return 1;
        }
LABEL_10:
        v20 = v11 + 1;
        v21 = *v7 + v7[1];
        if ( (unsigned __int16)(v11 + 1) < *(_WORD *)(a2 + 62) )
        {
          while ( 1 )
          {
            v32 = *(_QWORD *)(a2 + 8);
            v33 = *(_QWORD *)(v32 + 24LL * v20 + 8);
            v44 = v33;
            if ( v33 )
            {
              v34 = *(_QWORD *)(v32 + 24LL * v20);
              v40 = v34;
              if ( v21 < v34 )
                goto LABEL_37;
              v35 = *v7;
              v36 = v34 + v33;
              v41 = *v7;
              if ( v21 < v36 )
              {
                LOBYTE(v46) = 1;
                v21 = v36;
                v7[1] = v36 - v35;
              }
              NtfsDeleteCachedLcnAtIndex(v36, a2, v20, *(unsigned __int16 *)(v32 + 24LL * v20 + 16));
              if ( *v7 != v41 || !v7[1] )
              {
                NtfsLookupCachedLcn(v37, a2, v5, 0, (__int64)v43, (__int64)v42, (__int64)v38);
                LOWORD(v11) = v38[0];
                v7 = (__int64 *)(*(_QWORD *)(a2 + 8) + 24LL * v38[0]);
                v20 = v38[0] + 1;
              }
              if ( v21 == v44 + v40 )
              {
LABEL_37:
                v19 = v46;
                goto LABEL_11;
              }
            }
            else
            {
              LOBYTE(v17) = 1;
              v20 = *(_WORD *)(NtfsGetDelWindow(a2, v20, v20, v17, 0LL) + 2) + 1;
            }
            if ( v20 >= *(_WORD *)(a2 + 62) )
              goto LABEL_37;
          }
        }
        goto LABEL_11;
      }
    }
  }
  return (unsigned __int8)NtfsInsertCachedLcnAtIndex(a1, a2, v5, a4, v9) != 0;
}
