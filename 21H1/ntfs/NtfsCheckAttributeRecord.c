/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00DE390
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C00028D0 (NtfsCheckFileName.c)
 *     NtfsCheckMappingPairs @ 0x1C0002950 (NtfsCheckMappingPairs.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // rdi
  int v7; // r12d
  unsigned int v9; // r8d
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r11
  __int64 v15; // rbp
  __int64 v16; // rdi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r9
  char v19; // al
  unsigned int *v20; // r15
  unsigned int v21; // r9d
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  char v26; // cl
  bool v27; // zf
  int v28; // r10d
  unsigned __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // esi
  unsigned int v33; // ebx
  __int64 v34; // r9
  unsigned int v35; // edx
  unsigned __int16 *v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v38; // r11
  unsigned __int16 *v39; // r9
  unsigned int v40; // r10d
  unsigned __int16 v41; // cx
  __int64 v42; // rcx
  int v43; // edx
  unsigned int v45; // ecx
  unsigned __int64 v46; // r10
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  _DWORD *v52; // rax
  _DWORD *v53; // rcx
  int v54; // [rsp+68h] [rbp+20h] BYREF

  v54 = a4;
  v6 = *(unsigned int *)(a1 + 360);
  v7 = 0;
  v54 = 0;
  v9 = *(_DWORD *)a3;
  if ( v9
    && (v9 & 0xF) == 0
    && v9 >> 4 <= *(_DWORD *)(a1 + 4720)
    && *(_DWORD *)(160LL * ((v9 >> 4) - 1) + *(_QWORD *)(a1 + 4712) + 128) == v9 )
  {
    v12 = *(unsigned int *)(a3 + 4);
    v13 = a2 + *(unsigned int *)(a2 + 24);
    if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *a5 = v9 + 1;
      return 0;
    }
    v14 = v12 + a3;
    if ( (unsigned int)v12 >= (unsigned int)v6 )
      goto LABEL_92;
    if ( v14 >= a2 + v6 )
      goto LABEL_92;
    v15 = *(unsigned __int16 *)(a3 + 10);
    if ( (v15 & 1) != 0 )
      goto LABEL_92;
    v16 = *(unsigned __int8 *)(a3 + 9);
    v17 = 24LL;
    v18 = 64LL;
    if ( (_BYTE)v16 )
    {
      v45 = 24;
      if ( *(_BYTE *)(a3 + 8) )
        v45 = 64;
      if ( (unsigned int)v15 < v45 || v15 + 2 * v16 > v12 )
      {
LABEL_92:
        *a5 = v9 + 2;
        return 0;
      }
    }
    if ( v14 > v13 )
    {
      *a5 = v9 + 3;
      return 0;
    }
    v19 = *(_BYTE *)(a3 + 8);
    v20 = a5;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( *(_QWORD *)(a3 + 16) <= *(_QWORD *)(a3 + 24) + 1LL )
        {
          v46 = *(unsigned __int16 *)(a3 + 32);
          if ( (unsigned int)v46 < (unsigned int)v12 )
          {
            if ( (_BYTE)v16 )
              v18 = v15 + 2 * v16;
            if ( v46 >= v18 )
            {
              v47 = *(_QWORD *)(a3 + 56);
              if ( v47 >= 0 )
              {
                v48 = *(_QWORD *)(a3 + 48);
                if ( v47 <= v48 )
                {
                  v49 = *(_QWORD *)(a3 + 40);
                  if ( v48 <= v49 && (*(_DWORD *)(a1 + 480) & (unsigned int)v49) == 0 )
                  {
                    if ( !NtfsCheckMappingPairs(a1, a3, a5) )
                      return 0;
                    goto LABEL_18;
                  }
                }
              }
            }
          }
        }
        v51 = v9 + 5;
      }
      else
      {
        v51 = v9 + 10;
      }
    }
    else
    {
      v21 = *(_DWORD *)(a3 + 16);
      if ( v21 < (unsigned int)v12 )
      {
        if ( (_BYTE)v16 )
          v17 = v15 + 2 * v16;
        v22 = *(unsigned __int16 *)(a3 + 20);
        if ( v22 >= v17 && v21 + (unsigned int)v22 <= (unsigned int)v12 && v22 == ((v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
LABEL_18:
          if ( *(_BYTE *)(a3 + 8) )
            return 1;
          v23 = a3 + *(unsigned __int16 *)(a3 + 20);
          v24 = *(_DWORD *)(a3 + 16);
          switch ( *(_DWORD *)a3 )
          {
            case 0x10:
              if ( v24 == 72 || v24 == 48 )
                return 1;
              *v20 = 27;
              break;
            case 0x30:
              if ( v24 < 0x44 )
              {
                *v20 = 59;
              }
              else
              {
                if ( NtfsCheckFileName(a1, v23, v24, &v54) )
                  return 1;
                v53 = a6;
                *v20 = 48;
                if ( v53 )
                  *v53 = v54;
              }
              break;
            case 0x90:
              if ( v24 < 0x20 )
              {
                *v20 = 155;
              }
              else
              {
                v25 = *(_DWORD *)(v23 + 8);
                if ( v25 < *(_DWORD *)(a1 + 356) )
                  v26 = 9;
                else
                  v26 = *(_BYTE *)(a1 + 488);
                if ( *(_DWORD *)v23 == 48 )
                  v27 = *(_DWORD *)(v23 + 4) == 1;
                else
                  v27 = *(_DWORD *)v23 == 0;
                if ( v27 )
                {
                  v28 = *(unsigned __int8 *)(v23 + 12);
                  if ( v25 == v28 << v26 )
                  {
                    if ( (unsigned __int8)(v28 - 1) <= 0x3Fu
                      && (v29 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v29, (unsigned int)(v28 - 1)))
                      || (_BYTE)v28 == 0x80 )
                    {
                      v30 = v23 + 16;
                      v31 = *(unsigned int *)(v23 + 16);
                      v32 = *(_BYTE *)(v23 + 28) & 1;
                      v33 = 8 * v32 + 16;
                      if ( v31 == ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                        && (unsigned int)v31 >= 0x10
                        && (v34 = *(unsigned int *)(v23 + 20), (unsigned int)v31 <= (unsigned int)v34)
                        && (int)v34 - (int)v31 >= v33
                        && (v35 = *(_DWORD *)(v23 + 24), (unsigned int)v34 <= v35)
                        && v35 <= v24 - 16 )
                      {
                        v36 = (unsigned __int16 *)(v30 + v31);
                        v37 = *(unsigned __int16 *)(v30 + v31 + 8);
                        v38 = v30 + v34;
                        v39 = (unsigned __int16 *)((char *)v36 + v37);
                        if ( v37 == ((v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                        {
                          do
                          {
                            v40 = v36[4];
                            if ( v40 < v33 )
                              break;
                            if ( v39 < v36 )
                              break;
                            if ( (unsigned __int64)v39 > v38 )
                              break;
                            v41 = v36[6];
                            if ( (v41 & 2) == 0 )
                            {
                              if ( (int)v38 - (int)v39 < v33 )
                                break;
                              v50 = v36[5];
                              if ( v50 > v40 - v33 || !(_WORD)v50 )
                                break;
                            }
                            if ( (v41 & 1) != (_BYTE)v32 )
                              break;
                            if ( (v41 & 2) != 0 )
                              return 1;
                            v42 = v39[4];
                            v36 = v39;
                            v39 = (unsigned __int16 *)((char *)v39 + v42);
                          }
                          while ( v42 == ((v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                        }
                        v43 = (_DWORD)v36 - v30;
                      }
                      else
                      {
                        v43 = 0;
                      }
                      v7 = v43 + 16;
                    }
                  }
                }
                v52 = a6;
                *v20 = 144;
                if ( v52 )
                  *v52 = v7;
              }
              return 0;
            default:
              return 1;
          }
          return 0;
        }
      }
      v51 = v9 + 4;
    }
    *a5 = v51;
    return 0;
  }
  *a5 = 15;
  return 0;
}
