/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00C2630
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C0006BE0 (NtfsCheckFileName.c)
 *     NtfsCheckMappingPairs @ 0x1C0006C70 (NtfsCheckMappingPairs.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0030F04 (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0030F7C (NtfsCheckViewIndexEntries.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, _DWORD *a6)
{
  __int64 v6; // r10
  unsigned int v8; // r8d
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int16 v15; // r10
  unsigned __int8 v16; // r9
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // r14
  unsigned int v19; // ecx
  char v20; // al
  int *v21; // r15
  unsigned int v22; // r11d
  unsigned __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int8 v29; // al
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  unsigned int v34; // edi
  unsigned int v35; // r9d
  char v36; // cl
  int v37; // ebp
  bool v38; // zf
  int v39; // r8d
  unsigned __int64 v40; // rcx
  unsigned int *v41; // rsi
  __int64 v42; // rcx
  int v43; // r14d
  unsigned int v44; // r11d
  __int64 v45; // r8
  unsigned int v46; // edx
  unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  unsigned __int16 *v49; // rbx
  unsigned __int16 *v50; // r8
  unsigned int v51; // r9d
  __int16 v52; // cx
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // eax
  int *v56; // rcx
  _DWORD *v57; // rcx
  int v58; // [rsp+68h] [rbp+20h] BYREF

  v58 = a4;
  v6 = *(unsigned int *)(a1 + 352);
  v8 = *(_DWORD *)a3;
  if ( !v8 || (v8 & 0xF) != 0 || v8 >> 4 > 0x11 || *(_DWORD *)&NtfsAttributeDefinitions[80 * (v8 >> 4) - 16] != v8 )
  {
    *a5 = 15;
    return 0;
  }
  v11 = a2 + *(unsigned int *)(a2 + 24);
  v12 = *(unsigned int *)(a3 + 4);
  if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v8 + 1;
    return 0;
  }
  v14 = v12 + a3;
  if ( (unsigned int)v12 >= (unsigned int)v6 )
    goto LABEL_107;
  if ( v14 >= a2 + v6 )
    goto LABEL_107;
  v15 = *(_WORD *)(a3 + 10);
  if ( (v15 & 1) != 0 )
    goto LABEL_107;
  v16 = *(_BYTE *)(a3 + 9);
  v17 = 24LL;
  v18 = 64LL;
  if ( v16 )
  {
    v19 = 24;
    if ( *(_BYTE *)(a3 + 8) )
      v19 = 64;
    if ( v15 < v19 || v15 + 2 * (unsigned __int64)v16 > v12 )
    {
LABEL_107:
      *a5 = v8 + 2;
      return 0;
    }
  }
  if ( v14 > v11 )
  {
    *a5 = v8 + 3;
    return 0;
  }
  v20 = *(_BYTE *)(a3 + 8);
  v21 = a5;
  if ( v20 )
  {
    if ( v20 != 1 )
    {
      v24 = v8 + 10;
      goto LABEL_25;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) )
    {
      v25 = *(_QWORD *)(a1 + 4632);
      if ( v25 )
      {
        v26 = *(_DWORD *)a3;
        v27 = (unsigned int)((*(_DWORD *)a3 >> 4) - 1);
        if ( (unsigned int)v27 < 0x11
          && (v26 & 0xF) == 0
          && *(_DWORD *)&NtfsAttributeDefinitions[80 * v27 + 64] == v26
          && (*(_DWORD *)(v25 + 160 * v27 + 140) & 0x40) != 0 )
        {
          v24 = v26 + 6;
          goto LABEL_25;
        }
      }
    }
    if ( *(_QWORD *)(a3 + 16) > *(_QWORD *)(a3 + 24) + 1LL )
      goto LABEL_105;
    v28 = *(unsigned __int16 *)(a3 + 32);
    if ( (unsigned int)v28 >= *(_DWORD *)(a3 + 4) )
      goto LABEL_105;
    v29 = *(_BYTE *)(a3 + 9);
    if ( v29 )
      v18 = *(unsigned __int16 *)(a3 + 10) + 2LL * v29;
    if ( v28 < v18
      || (v30 = *(_QWORD *)(a3 + 56), v30 < 0)
      || (v31 = *(_QWORD *)(a3 + 48), v30 > v31)
      || (v32 = *(_QWORD *)(a3 + 40), v31 > v32)
      || (*(_DWORD *)(a1 + 472) & (unsigned int)v32) != 0 )
    {
LABEL_105:
      v24 = *(_DWORD *)a3 + 5;
      goto LABEL_25;
    }
    if ( !NtfsCheckMappingPairs(a1, a3, v21) )
      return 0;
LABEL_46:
    if ( !*(_BYTE *)(a3 + 8) )
    {
      v33 = a3 + *(unsigned __int16 *)(a3 + 20);
      v34 = *(_DWORD *)(a3 + 16);
      switch ( *(_DWORD *)a3 )
      {
        case 0x10:
          if ( v34 != 72 && v34 != 48 )
          {
            *v21 = 27;
            return 0;
          }
          break;
        case 0x30:
          if ( v34 < 0x44 )
          {
            *v21 = 59;
            return 0;
          }
          if ( !NtfsCheckFileName(a1, v33, v34, &v58) )
          {
            v57 = a6;
            *v21 = 48;
            if ( v57 )
              *v57 = v58;
            return 0;
          }
          break;
        case 0x70:
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) && v34 < 0xC )
          {
            *v21 = *(_DWORD *)a3 + 11;
            return 0;
          }
          break;
        case 0x90:
          if ( v34 >= 0x20 )
          {
            v35 = *(_DWORD *)(v33 + 8);
            if ( v35 < *(_DWORD *)(a1 + 348) )
              v36 = 9;
            else
              v36 = *(_BYTE *)(a1 + 480);
            v37 = *(_DWORD *)v33;
            if ( *(_DWORD *)v33 == 48 )
              v38 = *(_DWORD *)(v33 + 4) == 1;
            else
              v38 = v37 == 0;
            if ( v38
              && (v39 = *(unsigned __int8 *)(v33 + 12), v35 == v39 << v36)
              && ((unsigned __int8)(v39 - 1) <= 0x3Fu
               && (v40 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v40, (unsigned int)(v39 - 1)))
               || (_BYTE)v39 == 0x80) )
            {
              v41 = (unsigned int *)(v33 + 16);
              v42 = *(unsigned int *)(v33 + 16);
              v43 = *(_BYTE *)(v33 + 28) & 1;
              v44 = 8 * v43 + 16;
              if ( v42 == ((v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                && (unsigned int)v42 >= 0x10
                && (v45 = *(unsigned int *)(v33 + 20), (unsigned int)v42 <= (unsigned int)v45)
                && (int)v45 - (int)v42 >= v44
                && (v46 = *(_DWORD *)(v33 + 24), (unsigned int)v45 <= v46)
                && v46 <= v34 - 16 )
              {
                v47 = (unsigned __int16 *)((char *)v41 + v42);
                v48 = *(unsigned __int16 *)((char *)v41 + v42 + 8);
                v49 = (unsigned __int16 *)((char *)v41 + v45);
                v50 = (unsigned __int16 *)((char *)v47 + v48);
                if ( v48 == ((v48 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                {
                  do
                  {
                    v51 = v47[4];
                    if ( v51 < v44 )
                      break;
                    if ( v50 < v47 )
                      break;
                    if ( v50 > v49 )
                      break;
                    v52 = v47[6];
                    if ( v52 < 0 )
                      break;
                    if ( (v52 & 2) == 0 )
                    {
                      if ( (int)v49 - (int)v50 < v44 )
                        break;
                      v53 = v47[5];
                      if ( v53 > v51 - v44 || !(_WORD)v53 )
                        break;
                    }
                    if ( (v52 & 1) != (_BYTE)v43 )
                      break;
                    if ( (v52 & 2) != 0 )
                    {
                      if ( v37 == 48 )
                      {
                        if ( NtfsCheckFileNameIndexEntries(v41, &v58) )
                          return 1;
                        v55 = v58 + 16;
                        goto LABEL_91;
                      }
                      if ( !v37 && !NtfsCheckViewIndexEntries(v41, &v58) )
                      {
                        v55 = v58 + 16;
                        goto LABEL_91;
                      }
                      return 1;
                    }
                    v54 = v50[4];
                    v47 = v50;
                    v50 = (unsigned __int16 *)((char *)v50 + v54);
                  }
                  while ( v54 == ((v54 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                }
                v55 = (_DWORD)v47 - (_DWORD)v41 + 16;
              }
              else
              {
                v55 = 16;
              }
            }
            else
            {
              v55 = 0;
            }
LABEL_91:
            v56 = a6;
            *v21 = 144;
            if ( v56 )
              *v56 = v55;
          }
          else
          {
            *v21 = 155;
          }
          return 0;
      }
    }
    return 1;
  }
  v22 = *(_DWORD *)(a3 + 16);
  if ( v22 < (unsigned int)v12 )
  {
    if ( v16 )
      v17 = v15 + 2LL * v16;
    v23 = *(unsigned __int16 *)(a3 + 20);
    if ( v23 >= v17 && v22 + (unsigned int)v23 <= (unsigned int)v12 && v23 == ((v23 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_46;
  }
  v24 = v8 + 4;
LABEL_25:
  *v21 = v24;
  return 0;
}
