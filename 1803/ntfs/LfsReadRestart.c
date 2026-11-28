/*
 * XREFs of LfsReadRestart @ 0x1C0154F00
 * Callers:
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C0161734 (LfsIsRestartPageHeaderValid.c)
 *     LfsIsRestartAreaValid @ 0x1C0165670 (LfsIsRestartAreaValid.c)
 *     LfsIsClientAreaValid @ 0x1C0166DB0 (LfsIsClientAreaValid.c)
 */

char LfsReadRestart(__int64 a1, __int64 a2, char a3, __int64 *a4, _QWORD *a5, PVOID *a6, _BYTE *a7, _BYTE *a8, ...)
{
  __int64 v8; // r14
  __int64 v9; // r9
  char *v10; // rsi
  PVOID v11; // rcx
  char v12; // r15
  _BYTE *v13; // r12
  _BYTE *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  _DWORD *v19; // rdx
  int v20; // r14d
  __int64 v21; // rdi
  __int64 v22; // rdx
  _DWORD *v23; // rbx
  char IsRestartAreaValid; // al
  unsigned int v25; // ebx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  char IsClientAreaValid; // al
  __int64 v30; // rcx
  int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-50h] BYREF
  __int64 v36; // [rsp+60h] [rbp-48h]
  char *v37; // [rsp+68h] [rbp-40h]
  __int64 v39; // [rsp+B8h] [rbp+10h]
  int v41; // [rsp+E8h] [rbp+40h]
  _BYTE *v42; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  _BYTE *v44; // [rsp+F8h] [rbp+50h]
  bool *v45; // [rsp+100h] [rbp+58h]
  _BYTE *v46; // [rsp+108h] [rbp+60h]
  _QWORD *v47; // [rsp+110h] [rbp+68h]
  __int64 v48; // [rsp+118h] [rbp+70h]
  va_list va1; // [rsp+120h] [rbp+78h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v42 = va_arg(va1, _BYTE *);
  v44 = va_arg(va1, _BYTE *);
  v45 = va_arg(va1, bool *);
  v46 = va_arg(va1, _BYTE *);
  v47 = va_arg(va1, _QWORD *);
  v48 = va_arg(va1, _QWORD);
  v39 = a2;
  v8 = a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Bcb = 0LL;
  v12 = 0;
  v13 = v42;
  *v42 = 1;
  *a8 = 0;
  *a7 = 0;
  v15 = v44;
  *v44 = 0;
  *v45 = 0;
  *v46 = 0;
  if ( a3 )
  {
    v16 = 0LL;
    v36 = 0LL;
    v41 = 512;
  }
  else
  {
    v16 = 512LL;
    v36 = 512LL;
    v41 = 0;
  }
  while ( 1 )
  {
    v17 = a2;
    if ( a2 >= 0x10000 )
      v17 = 0x10000LL;
    if ( v16 >= v17 )
      goto LABEL_34;
    if ( v11 )
    {
      CcUnpinData(v11);
      Bcb = 0LL;
    }
    LOBYTE(v33) = 1;
    LOBYTE(v32) = 1;
    LOBYTE(v9) = 1;
    v18 = LfsPinOrMapData(v8, v16, 512LL, v9, v32, v33, (_BYTE **)va, &v35, &Bcb, v48);
    v9 = 0LL;
    if ( v18 >= 0 )
      break;
LABEL_12:
    v21 = 2 * v16;
    HIDWORD(v36) = HIDWORD(v21);
    LODWORD(v36) = v21 + v41;
    v41 = 0;
    v11 = Bcb;
    v16 = v36;
    a2 = v39;
  }
  v19 = v35;
  v20 = *v35;
  if ( *v35 != 1146241874 )
  {
    if ( v20 == -1 )
    {
LABEL_11:
      v8 = a1;
      goto LABEL_12;
    }
    if ( v20 != 1381258066 && v20 != 1145784387 )
    {
      *v13 = 0;
      goto LABEL_11;
    }
    *v13 = 0;
    *a4 = v16;
    if ( (unsigned __int8)LfsIsRestartPageHeaderValid(v16, v19, v15, v46) )
    {
      LOBYTE(v22) = *v15;
      v23 = v35;
      IsRestartAreaValid = LfsIsRestartAreaValid(v35, v22);
      v9 = 0LL;
      if ( IsRestartAreaValid )
      {
        v10 = (char *)v23 + *((unsigned __int16 *)v23 + 12);
        v37 = v10;
        if ( !*v46 && v20 == 1381258066 && *((_WORD *)v10 + 6) != 0xFFFF )
        {
          v25 = v23[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v33) = 1;
          LOBYTE(v32) = 1;
          LOBYTE(v26) = 1;
          if ( (int)LfsPinOrMapData(a1, v16, v25, v26, v32, v33, (_BYTE **)va, &v35, &Bcb, v48) >= 0 )
          {
            LOBYTE(v28) = (_BYTE)v42;
            LOBYTE(v27) = *v44;
            v23 = v35;
            IsClientAreaValid = LfsIsClientAreaValid(v35, v27, v28);
            v9 = 0LL;
            if ( IsClientAreaValid )
            {
              *a8 = 1;
              v10 = (char *)v23 + *((unsigned __int16 *)v23 + 12);
              v37 = v10;
            }
            goto LABEL_24;
          }
          goto LABEL_31;
        }
        *a8 = 1;
      }
LABEL_24:
      if ( v20 == 1145784387 )
      {
        *v45 = 0;
        *a7 = 1;
        v30 = *((_QWORD *)v23 + 1);
        goto LABEL_27;
      }
      if ( *a8 )
      {
        *v45 = (v10[14] & 2) != 0;
        v30 = *(_QWORD *)v10;
LABEL_27:
        *v47 = v30;
        v12 = 1;
        *a6 = Bcb;
        *a5 = v23;
        v11 = 0LL;
        Bcb = 0LL;
        goto LABEL_34;
      }
      v15 = v44;
      goto LABEL_11;
    }
LABEL_31:
    v23 = v35;
    v9 = 0LL;
    goto LABEL_24;
  }
  *v13 = 0;
  v11 = Bcb;
LABEL_34:
  if ( v11 )
    CcUnpinData(v11);
  return v12;
}
