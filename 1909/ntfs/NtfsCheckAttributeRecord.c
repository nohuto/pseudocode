/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00E0E80
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C000D560 (NtfsCheckFileName.c)
 *     NtfsCheckMappingPairs @ 0x1C000D5E0 (NtfsCheckMappingPairs.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r11
  unsigned int v8; // r8d
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int16 v14; // bp
  unsigned __int8 v15; // r11
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r9
  char v18; // al
  unsigned int *v19; // r15
  unsigned int v20; // r9d
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // r9d
  char v25; // cl
  bool v26; // zf
  int v27; // r10d
  unsigned __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rcx
  int v31; // esi
  unsigned int v32; // ebx
  __int64 v33; // r9
  unsigned int v34; // edx
  unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // r11
  unsigned __int16 *v38; // r9
  unsigned int v39; // r10d
  unsigned __int16 v40; // cx
  __int64 v41; // rcx
  int v42; // edx
  unsigned int v44; // ecx
  unsigned __int64 v45; // r10
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int v49; // eax
  unsigned int v50; // ecx
  int v51; // eax
  _DWORD *v52; // rcx
  int v53; // [rsp+58h] [rbp+20h] BYREF

  v53 = a4;
  v6 = *(unsigned int *)(a1 + 360);
  v8 = *(_DWORD *)a3;
  if ( v8
    && (v8 & 0xF) == 0
    && v8 >> 4 <= *(_DWORD *)(a1 + 4648)
    && *(_DWORD *)(160LL * ((v8 >> 4) - 1) + *(_QWORD *)(a1 + 4640) + 128) == v8 )
  {
    v11 = *(unsigned int *)(a3 + 4);
    v12 = a2 + *(unsigned int *)(a2 + 24);
    if ( v11 != ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *a5 = v8 + 1;
      return 0;
    }
    v13 = v11 + a3;
    if ( (unsigned int)v11 >= (unsigned int)v6 )
      goto LABEL_92;
    if ( v13 >= a2 + v6 )
      goto LABEL_92;
    v14 = *(_WORD *)(a3 + 10);
    if ( (v14 & 1) != 0 )
      goto LABEL_92;
    v15 = *(_BYTE *)(a3 + 9);
    v16 = 24LL;
    v17 = 64LL;
    if ( v15 )
    {
      v44 = 24;
      if ( *(_BYTE *)(a3 + 8) )
        v44 = 64;
      if ( v14 < v44 || v14 + 2 * (unsigned __int64)v15 > v11 )
      {
LABEL_92:
        *a5 = v8 + 2;
        return 0;
      }
    }
    if ( v13 > v12 )
    {
      *a5 = v8 + 3;
      return 0;
    }
    v18 = *(_BYTE *)(a3 + 8);
    v19 = a5;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        if ( *(_QWORD *)(a3 + 16) <= *(_QWORD *)(a3 + 24) + 1LL )
        {
          v45 = *(unsigned __int16 *)(a3 + 32);
          if ( (unsigned int)v45 < (unsigned int)v11 )
          {
            if ( v15 )
              v17 = v14 + 2LL * v15;
            if ( v45 >= v17 )
            {
              v46 = *(_QWORD *)(a3 + 56);
              if ( v46 >= 0 )
              {
                v47 = *(_QWORD *)(a3 + 48);
                if ( v46 <= v47 )
                {
                  v48 = *(_QWORD *)(a3 + 40);
                  if ( v47 <= v48 && (*(_DWORD *)(a1 + 480) & (unsigned int)v48) == 0 )
                  {
                    if ( !NtfsCheckMappingPairs(a1, a3, a5) )
                      return 0;
LABEL_18:
                    if ( !*(_BYTE *)(a3 + 8) )
                    {
                      v22 = a3 + *(unsigned __int16 *)(a3 + 20);
                      v23 = *(_DWORD *)(a3 + 16);
                      switch ( *(_DWORD *)a3 )
                      {
                        case 0x10:
                          if ( v23 != 72 && v23 != 48 )
                          {
                            *v19 = 27;
                            return 0;
                          }
                          break;
                        case 0x30:
                          if ( v23 < 0x44 )
                          {
                            *v19 = 59;
                            return 0;
                          }
                          if ( !NtfsCheckFileName(a1, v22, v23, &v53) )
                          {
                            v52 = a6;
                            *v19 = 48;
                            if ( !v52 )
                              return 0;
                            v51 = v53;
                            goto LABEL_84;
                          }
                          break;
                        case 0x90:
                          if ( v23 >= 0x20 )
                          {
                            v24 = *(_DWORD *)(v22 + 8);
                            if ( v24 < *(_DWORD *)(a1 + 356) )
                              v25 = 9;
                            else
                              v25 = *(_BYTE *)(a1 + 488);
                            if ( *(_DWORD *)v22 == 48 )
                              v26 = *(_DWORD *)(v22 + 4) == 1;
                            else
                              v26 = *(_DWORD *)v22 == 0;
                            if ( v26
                              && (v27 = *(unsigned __int8 *)(v22 + 12), v24 == v27 << v25)
                              && ((unsigned __int8)(v27 - 1) <= 0x3Fu
                               && (v28 = 0x800000008000808BuLL,
                                   _bittest64((const __int64 *)&v28, (unsigned int)(v27 - 1)))
                               || (_BYTE)v27 == 0x80) )
                            {
                              v29 = v22 + 16;
                              v30 = *(unsigned int *)(v22 + 16);
                              v31 = *(_BYTE *)(v22 + 28) & 1;
                              v32 = 8 * v31 + 16;
                              if ( v30 == ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                                && (unsigned int)v30 >= 0x10
                                && (v33 = *(unsigned int *)(v22 + 20), (unsigned int)v30 <= (unsigned int)v33)
                                && (int)v33 - (int)v30 >= v32
                                && (v34 = *(_DWORD *)(v22 + 24), (unsigned int)v33 <= v34)
                                && v34 <= v23 - 16 )
                              {
                                v35 = (unsigned __int16 *)(v29 + v30);
                                v36 = *(unsigned __int16 *)(v29 + v30 + 8);
                                v37 = v29 + v33;
                                v38 = (unsigned __int16 *)((char *)v35 + v36);
                                if ( v36 == ((v36 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                                {
                                  do
                                  {
                                    v39 = v35[4];
                                    if ( v39 < v32 )
                                      break;
                                    if ( v38 < v35 )
                                      break;
                                    if ( (unsigned __int64)v38 > v37 )
                                      break;
                                    v40 = v35[6];
                                    if ( (v40 & 2) == 0 )
                                    {
                                      if ( (int)v37 - (int)v38 < v32 )
                                        break;
                                      v49 = v35[5];
                                      if ( v49 > v39 - v32 || !(_WORD)v49 )
                                        break;
                                    }
                                    if ( (v40 & 1) != (_BYTE)v31 )
                                      break;
                                    if ( (v40 & 2) != 0 )
                                      return 1;
                                    v41 = v38[4];
                                    v35 = v38;
                                    v38 = (unsigned __int16 *)((char *)v38 + v41);
                                  }
                                  while ( v41 == ((v41 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                                }
                                v42 = (_DWORD)v35 - v29;
                              }
                              else
                              {
                                v42 = 0;
                              }
                              v51 = v42 + 16;
                            }
                            else
                            {
                              v51 = 0;
                            }
                            v52 = a6;
                            *v19 = 144;
                            if ( !v52 )
                              return 0;
LABEL_84:
                            *v52 = v51;
                            return 0;
                          }
                          *v19 = 155;
                          return 0;
                      }
                    }
                    return 1;
                  }
                }
              }
            }
          }
        }
        v50 = v8 + 5;
      }
      else
      {
        v50 = v8 + 10;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a3 + 16);
      if ( v20 < (unsigned int)v11 )
      {
        if ( v15 )
          v16 = v14 + 2LL * v15;
        v21 = *(unsigned __int16 *)(a3 + 20);
        if ( v21 >= v16 && v20 + (unsigned int)v21 <= (unsigned int)v11 && v21 == ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
          goto LABEL_18;
      }
      v50 = v8 + 4;
    }
    *a5 = v50;
    return 0;
  }
  *a5 = 15;
  return 0;
}
