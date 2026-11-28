/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C022AD1C
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0056F08 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C022AC2C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C022B208 (EfspLocateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v6; // rsi
  char *v7; // r10
  __int64 v8; // r12
  __int64 v9; // r13
  unsigned int v10; // r11d
  unsigned int v12; // r14d
  unsigned int v13; // ecx
  unsigned int StreamTransitionMetadata; // edx
  unsigned int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // r8
  unsigned int v20; // r15d
  __int64 v21; // rsi
  unsigned int v22; // eax
  signed int v23; // ecx
  _DWORD *v24; // rax
  int v25; // ecx
  _DWORD *v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // r8
  _DWORD *v30; // rax
  _DWORD *v31; // rcx
  __int64 v33; // [rsp+40h] [rbp-10h] BYREF
  __int64 v34; // [rsp+48h] [rbp-8h] BYREF
  int v35; // [rsp+80h] [rbp+30h] BYREF

  v6 = *(unsigned int *)(Src + 14);
  v7 = 0LL;
  v35 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v33 = 0LL;
  v10 = -1;
  v34 = 0LL;
  v12 = Size;
  v13 = -1;
  if ( (unsigned int)v6 < 0xFFFFFFEE )
    v13 = v6 + 18;
  StreamTransitionMetadata = (unsigned int)v6 >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( (unsigned int)(v6 + 18) < 0x12 )
    return StreamTransitionMetadata;
  v17 = v13 + 40;
  v18 = -1;
  if ( v13 + 40 >= v13 )
    v18 = v13 + 40;
  StreamTransitionMetadata = v17 < v13 ? 0xC0000095 : 0;
  if ( v17 < v13 )
    return StreamTransitionMetadata;
  if ( v12 < v18 )
    return (unsigned int)-1073739509;
  v19 = v6;
  if ( *(_DWORD *)&Src[v6 + 18] != 40 )
    return (unsigned int)-1073739509;
  v20 = *(_DWORD *)&Src[v6 + 54];
  v21 = *(unsigned int *)&Src[v6 + 50];
  v22 = v20 + v21;
  if ( v20 + (unsigned int)v21 >= (unsigned int)v21 )
    v10 = v20 + v21;
  v23 = v22 < (unsigned int)v21 ? 0xC0000095 : 0;
  if ( v22 >= (unsigned int)v21 )
  {
    if ( v12 >= v10 && v20 >= 0x20 )
      v7 = &Src[v21];
    else
      v23 = -1073739509;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v24 = a5;
      if ( !a4 )
      {
        *(_DWORD *)&Src[v19 + 38] = *a5;
        return StreamTransitionMetadata;
      }
      v25 = *(_DWORD *)&Src[v19 + 38];
LABEL_22:
      *v24 = v25;
      return StreamTransitionMetadata;
    case 3:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_QWORD *)a5 = *(_QWORD *)&Src[v19 + 42];
      else
        *(_QWORD *)&Src[v19 + 42] = *(_QWORD *)a5;
      break;
    case 9:
      if ( a6 != 2 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_WORD *)a5 = *(_WORD *)&Src[v19 + 42] & 0x7FFF;
      else
        return (unsigned int)-1073741637;
      break;
    default:
      if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
      {
        if ( v23 < 0 )
          return (unsigned int)v23;
        switch ( a3 )
        {
          case 4:
            if ( a6 != 16 )
              return (unsigned int)-1073741820;
            if ( a4 )
              *(_OWORD *)a5 = *((_OWORD *)v7 + 1);
            else
              *((_OWORD *)v7 + 1) = *(_OWORD *)a5;
            return StreamTransitionMetadata;
          case 5:
            if ( a6 != 4 )
              return (unsigned int)-1073741820;
            v24 = a5;
            if ( !a4 )
            {
              *((_DWORD *)v7 + 1) = *a5;
              return StreamTransitionMetadata;
            }
            v25 = *((_DWORD *)v7 + 1);
            goto LABEL_22;
          case 6:
            if ( a6 != 32 )
              return (unsigned int)-1073741820;
            v30 = a5;
            if ( a4 )
            {
              *(_OWORD *)a5 = *(_OWORD *)v7;
              *((_OWORD *)v30 + 1) = *((_OWORD *)v7 + 1);
            }
            else
            {
              *(_OWORD *)v7 = *(_OWORD *)a5;
              *((_OWORD *)v7 + 1) = *((_OWORD *)v30 + 1);
            }
            return StreamTransitionMetadata;
          case 11:
            if ( a6 != 8 )
              return (unsigned int)-1073741820;
            v31 = a5;
            if ( a4 )
            {
              *a5 = *((_DWORD *)v7 + 1);
              *((_BYTE *)v31 + 4) = v7[14];
            }
            else
            {
              *((_DWORD *)v7 + 1) = *a5;
              v7[14] = *((_BYTE *)v31 + 4);
            }
            return StreamTransitionMetadata;
        }
      }
      else
      {
        switch ( a3 )
        {
          case 7:
            if ( a6 != 8 )
              return (unsigned int)-1073741820;
            if ( a4 )
            {
              v26 = a5;
              *a5 = *(_DWORD *)&Src[v19 + 30] + 32;
              v26[1] = *(_DWORD *)&Src[v19 + 50] + 32;
              return StreamTransitionMetadata;
            }
            break;
          case 8:
            if ( a6 != 16 )
              return (unsigned int)-1073741820;
            if ( a4 )
            {
              v27 = a5;
              a5[2] = *(_DWORD *)&Src[v19 + 34];
              *v27 = &Src[*(unsigned int *)&Src[v19 + 30]];
              return StreamTransitionMetadata;
            }
            break;
          case 10:
            if ( a6 != 48 )
              return (unsigned int)-1073741820;
            v28 = (__int64)a5;
            if ( a4 || (*a5 & 1) != 0 )
            {
              StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                           (_DWORD)Src,
                                           v12,
                                           (unsigned int)&v33,
                                           (unsigned int)&v34,
                                           (__int64)&v35);
              if ( (StreamTransitionMetadata & 0x80000000) != 0 )
                return StreamTransitionMetadata;
              v8 = v33;
              v9 = v34;
            }
            StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v12, v8, v9, v35, a4, v28);
            if ( (StreamTransitionMetadata & 0x80000000) == 0 )
            {
              v29 = *(_QWORD *)(v28 + 32);
              if ( v29 )
                *(_DWORD *)(*(unsigned int *)(Src + 14) + v29 + 38) = *(_DWORD *)(v28 + 40);
            }
            return StreamTransitionMetadata;
        }
      }
      return (unsigned int)-1073741811;
  }
  return StreamTransitionMetadata;
}
