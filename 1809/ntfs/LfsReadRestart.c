/*
 * XREFs of LfsReadRestart @ 0x1C015F398
 * Callers:
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C017ED98 (LfsIsRestartPageHeaderValid.c)
 *     LfsIsRestartAreaValid @ 0x1C0184418 (LfsIsRestartAreaValid.c)
 *     LfsIsClientAreaValid @ 0x1C0184D34 (LfsIsClientAreaValid.c)
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        __int64 *a5,
        _QWORD *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        _BYTE *a11,
        bool *a12,
        _BYTE *a13,
        _QWORD *a14,
        __int64 a15)
{
  __int64 v15; // r14
  char *v16; // rsi
  PVOID v17; // rcx
  char v18; // r12
  _BYTE *v19; // r15
  _BYTE *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // r8d
  int v26; // r14d
  __int64 v27; // rdi
  __int64 v28; // rdx
  _DWORD *v29; // rbx
  unsigned int v30; // ebx
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v36; // [rsp+20h] [rbp-88h]
  int v37; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v39; // [rsp+58h] [rbp-50h] BYREF
  __int64 v40; // [rsp+60h] [rbp-48h]
  char *v41; // [rsp+68h] [rbp-40h]
  __int64 v44; // [rsp+C0h] [rbp+18h]
  int v45; // [rsp+F0h] [rbp+48h]

  v44 = a3;
  v15 = a1;
  v16 = 0LL;
  v17 = 0LL;
  Bcb = 0LL;
  v18 = 0;
  v19 = a10;
  *a10 = 1;
  *a9 = 0;
  *a8 = 0;
  v21 = a11;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  if ( a4 )
  {
    v22 = 0LL;
    v40 = 0LL;
    v45 = 512;
  }
  else
  {
    v22 = 512LL;
    v40 = 512LL;
    v45 = 0;
  }
  while ( 1 )
  {
    v23 = 0x10000LL;
    v24 = a3;
    if ( a3 >= 0x10000 )
      v24 = 0x10000LL;
    if ( v22 >= v24 )
      goto LABEL_35;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v37) = 1;
    LOBYTE(v36) = 1;
    LOBYTE(v23) = 1;
    if ( (int)LfsPinOrMapData(v15, v22, 512LL, v23, v36, v37, &a10, &v39, &Bcb, a15) >= 0 )
      break;
LABEL_16:
    v27 = 2 * v22;
    HIDWORD(v40) = HIDWORD(v27);
    LODWORD(v40) = v27 + v45;
    v45 = 0;
    v17 = Bcb;
    v22 = v40;
    a3 = v44;
  }
  v25 = (int)v39;
  v26 = *v39;
  if ( *v39 != 1146241874 )
  {
    if ( v26 != 1381258066 && v26 != 1145784387 )
    {
      if ( (*a2 & 0x100) == 0 && v26 != -1 )
        *v19 = 0;
LABEL_15:
      v15 = a1;
      goto LABEL_16;
    }
    *v19 = 0;
    *a5 = v22;
    if ( (unsigned __int8)LfsIsRestartPageHeaderValid((_DWORD)a2, v22, v25, (_DWORD)v21, (__int64)a13) )
    {
      LOBYTE(v28) = *v21;
      v29 = v39;
      if ( (unsigned __int8)LfsIsRestartAreaValid(v39, v28) )
      {
        v16 = (char *)v29 + *((unsigned __int16 *)v29 + 12);
        v41 = v16;
        if ( !*a13 && v26 == 1381258066 && *((_WORD *)v16 + 6) != 0xFFFF )
        {
          v30 = v29[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v37) = 1;
          LOBYTE(v36) = 1;
          LOBYTE(v31) = 1;
          if ( (int)LfsPinOrMapData(a1, v22, v30, v31, v36, v37, &a10, &v39, &Bcb, a15) >= 0 )
          {
            LOBYTE(v33) = (_BYTE)a10;
            LOBYTE(v32) = *a11;
            v29 = v39;
            if ( (unsigned __int8)LfsIsClientAreaValid(v39, v32, v33) )
            {
              *a9 = 1;
              v16 = (char *)v29 + *((unsigned __int16 *)v29 + 12);
              v41 = v16;
            }
            goto LABEL_25;
          }
          goto LABEL_32;
        }
        *a9 = 1;
      }
LABEL_25:
      if ( v26 == 1145784387 )
      {
        *a12 = 0;
        *a8 = 1;
        v34 = *((_QWORD *)v29 + 1);
        goto LABEL_28;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v34 = *(_QWORD *)v16;
LABEL_28:
        *a14 = v34;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v29;
        v17 = 0LL;
        Bcb = 0LL;
        goto LABEL_35;
      }
      v21 = a11;
      goto LABEL_15;
    }
LABEL_32:
    v29 = v39;
    goto LABEL_25;
  }
  *v19 = 0;
  v17 = Bcb;
LABEL_35:
  if ( v17 )
    CcUnpinData(v17);
  return v18;
}
