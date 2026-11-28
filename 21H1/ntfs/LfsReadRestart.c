/*
 * XREFs of LfsReadRestart @ 0x1C018C568
 * Callers:
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C018C90C (LfsPinOrMapData.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C01A97C4 (LfsIsRestartPageHeaderValid.c)
 *     LfsIsRestartAreaValid @ 0x1C01AD930 (LfsIsRestartAreaValid.c)
 *     LfsIsClientAreaValid @ 0x1C01AE3DC (LfsIsClientAreaValid.c)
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
  __int64 v27; // rdx
  _DWORD *v28; // rbx
  unsigned int v29; // ebx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v35; // [rsp+20h] [rbp-88h]
  int v36; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v38; // [rsp+58h] [rbp-50h] BYREF
  __int64 v39; // [rsp+60h] [rbp-48h]
  char *v40; // [rsp+68h] [rbp-40h]
  __int64 v43; // [rsp+C0h] [rbp+18h]
  int v44; // [rsp+F0h] [rbp+48h]

  v43 = a3;
  v15 = a1;
  v16 = 0LL;
  v38 = 0LL;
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
    v39 = 0LL;
    v44 = 512;
  }
  else
  {
    v22 = 512LL;
    v39 = 512LL;
    v44 = 0;
  }
  while ( 1 )
  {
    v23 = 0x10000LL;
    v24 = a3;
    if ( a3 >= 0x10000 )
      v24 = 0x10000LL;
    if ( v22 >= v24 )
      goto LABEL_35;
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v36) = 1;
    LOBYTE(v35) = 1;
    LOBYTE(v23) = 1;
    if ( (int)LfsPinOrMapData(v15, v22, 512LL, v23, v35, v36, &a10, &v38, &Bcb, a15) >= 0 )
      break;
LABEL_16:
    v39 = 2 * v22;
    LODWORD(v39) = v44 + 2 * v22;
    v44 = 0;
    v22 = v39;
    v17 = Bcb;
    a3 = v43;
  }
  v25 = (int)v38;
  v26 = *v38;
  if ( *v38 != 1146241874 )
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
      LOBYTE(v27) = *v21;
      v28 = v38;
      if ( (unsigned __int8)LfsIsRestartAreaValid(v38, v27) )
      {
        v16 = (char *)v28 + *((unsigned __int16 *)v28 + 12);
        v40 = v16;
        if ( !*a13 && v26 == 1381258066 && *((_WORD *)v16 + 6) != 0xFFFF )
        {
          v29 = v28[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v36) = 1;
          LOBYTE(v35) = 1;
          LOBYTE(v30) = 1;
          if ( (int)LfsPinOrMapData(a1, v22, v29, v30, v35, v36, &a10, &v38, &Bcb, a15) >= 0 )
          {
            LOBYTE(v32) = (_BYTE)a10;
            LOBYTE(v31) = *a11;
            v28 = v38;
            if ( (unsigned __int8)LfsIsClientAreaValid(v38, v31, v32) )
            {
              *a9 = 1;
              v16 = (char *)v28 + *((unsigned __int16 *)v28 + 12);
              v40 = v16;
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
        v33 = *((_QWORD *)v28 + 1);
        goto LABEL_28;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v33 = *(_QWORD *)v16;
LABEL_28:
        *a14 = v33;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v28;
        v17 = 0LL;
        Bcb = 0LL;
        goto LABEL_35;
      }
      v21 = a11;
      goto LABEL_15;
    }
LABEL_32:
    v28 = v38;
    goto LABEL_25;
  }
  *v19 = 0;
  v17 = Bcb;
LABEL_35:
  if ( v17 )
    CcUnpinData(v17);
  return v18;
}
