/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C02559A4
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0255870 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0255F94 (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C0256118 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C0256184 (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, int *a5, int a6)
{
  __int64 v6; // r10
  int v7; // r11d
  int v8; // r12d
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // r15d
  unsigned int v16; // eax
  unsigned int StreamTransitionMetadata; // ebx
  unsigned int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // r9
  __int64 v21; // r8
  char *v22; // rdi
  int *v23; // rax
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // eax
  int *v27; // r8
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  int *v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rdx
  char *v33; // rdx
  int *v34; // rax
  int *v35; // rcx
  unsigned int v37; // [rsp+40h] [rbp-20h]
  __int64 v38; // [rsp+48h] [rbp-18h] BYREF
  __int64 v39; // [rsp+50h] [rbp-10h] BYREF
  int v40; // [rsp+90h] [rbp+30h] BYREF

  v6 = 0LL;
  v7 = 0;
  v8 = -1;
  v39 = 0LL;
  v40 = 0;
  v12 = *(unsigned int *)(Src + 14);
  v13 = 0LL;
  v14 = 0xFFFFFFFFLL;
  v38 = 0LL;
  v15 = Size;
  v16 = v12 + 18;
  if ( (unsigned int)v12 < 0xFFFFFFEE )
    v14 = v16;
  StreamTransitionMetadata = (unsigned int)v12 >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( v16 < 0x12 )
    return StreamTransitionMetadata;
  v18 = v14 + 40;
  v19 = -1;
  if ( (int)v14 + 40 >= (unsigned int)v14 )
    v19 = v14 + 40;
  StreamTransitionMetadata = v18 < (unsigned int)v14 ? 0xC0000095 : 0;
  v37 = v19;
  if ( v18 < (unsigned int)v14 )
    return StreamTransitionMetadata;
  if ( v15 < v19 )
  {
    v20 = 3221227787LL;
    v21 = 4874LL;
LABEL_90:
    StreamTransitionMetadata = v20;
    goto LABEL_91;
  }
  v22 = &Src[v12 + 18];
  if ( *(_DWORD *)v22 != 40 )
  {
    v20 = 3221227787LL;
    v21 = 4884LL;
    goto LABEL_90;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v20 = 3221225476LL;
        v21 = 4891LL;
        goto LABEL_90;
      }
      v23 = a5;
      if ( !a4 )
      {
        *((_DWORD *)v22 + 5) = *a5;
        return StreamTransitionMetadata;
      }
      v24 = *((_DWORD *)v22 + 5);
      goto LABEL_16;
    case 3:
      if ( a6 != 8 )
      {
        v20 = 3221225476LL;
        v21 = 4904LL;
        goto LABEL_90;
      }
      if ( a4 )
        *(_QWORD *)a5 = *((_QWORD *)v22 + 3);
      else
        *((_QWORD *)v22 + 3) = *(_QWORD *)a5;
      return StreamTransitionMetadata;
    case 9:
      if ( a6 != 2 )
      {
        v20 = 3221225476LL;
        v21 = 4917LL;
        goto LABEL_90;
      }
      if ( !a4 )
      {
        StreamTransitionMetadata = -1073741637;
        v21 = 4925LL;
        v20 = 3221225659LL;
LABEL_91:
        EfspTraceLogAssert(v14, 6LL, v21, v20);
        return StreamTransitionMetadata;
      }
      *(_WORD *)a5 = *((_WORD *)v22 + 12) & 0x7FFF;
      return StreamTransitionMetadata;
  }
  if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
  {
    StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(&Src[v12 + 18], v15);
    if ( (StreamTransitionMetadata & 0x80000000) != 0 )
      return StreamTransitionMetadata;
    v33 = &Src[*((unsigned int *)v22 + 8)];
    switch ( a3 )
    {
      case 4:
        if ( a6 != 16 )
        {
          v20 = 3221225476LL;
          v21 = 4951LL;
          goto LABEL_90;
        }
        if ( a4 )
          *(_OWORD *)a5 = *((_OWORD *)v33 + 1);
        else
          *((_OWORD *)v33 + 1) = *(_OWORD *)a5;
        return StreamTransitionMetadata;
      case 5:
        if ( a6 != 4 )
        {
          v20 = 3221225476LL;
          v21 = 4964LL;
          goto LABEL_90;
        }
        v23 = a5;
        if ( !a4 )
        {
          *((_DWORD *)v33 + 1) = *a5;
          return StreamTransitionMetadata;
        }
        v24 = *((_DWORD *)v33 + 1);
LABEL_16:
        *v23 = v24;
        return StreamTransitionMetadata;
      case 6:
        if ( a6 != 32 )
        {
          v20 = 3221225476LL;
          v21 = 4977LL;
          goto LABEL_90;
        }
        v34 = a5;
        if ( a4 )
        {
          *(_OWORD *)a5 = *(_OWORD *)v33;
          *((_OWORD *)v34 + 1) = *((_OWORD *)v33 + 1);
        }
        else
        {
          *(_OWORD *)v33 = *(_OWORD *)a5;
          *((_OWORD *)v33 + 1) = *((_OWORD *)v34 + 1);
        }
        return StreamTransitionMetadata;
      case 11:
        if ( a6 != 8 )
        {
          v20 = 3221225476LL;
          v21 = 4989LL;
          goto LABEL_90;
        }
        v35 = a5;
        if ( a4 )
        {
          *a5 = *((_DWORD *)v33 + 1);
          *((_BYTE *)v35 + 4) = v33[14];
        }
        else
        {
          *((_DWORD *)v33 + 1) = *a5;
          v33[14] = *((_BYTE *)v35 + 4);
        }
        return StreamTransitionMetadata;
    }
    v21 = 5004LL;
LABEL_89:
    v20 = 3221225485LL;
    goto LABEL_90;
  }
  if ( a3 == 7 )
  {
    if ( a6 != 8 )
    {
      v20 = 3221225476LL;
      v21 = 5016LL;
      goto LABEL_90;
    }
    if ( a4 )
    {
      StreamTransitionMetadata = EfspValidatePFileHeaderLicense(&Src[v12 + 18], v15);
      if ( (StreamTransitionMetadata & 0x80000000) == 0 )
      {
        StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(v22, v15);
        if ( (StreamTransitionMetadata & 0x80000000) == 0 )
        {
          v25 = *((_DWORD *)v22 + 3);
          v26 = -1;
          v27 = a5;
          v28 = v25 + 32;
          if ( v25 + 32 >= v25 )
            v26 = v25 + 32;
          StreamTransitionMetadata = v28 < v25 ? 0xC0000095 : 0;
          *a5 = v26;
          if ( v28 >= v25 )
          {
            v29 = *((_DWORD *)v22 + 8);
            if ( v29 + 32 >= v29 )
              v8 = v29 + 32;
            StreamTransitionMetadata = v29 + 32 < v29 ? 0xC0000095 : 0;
            v27[1] = v8;
          }
        }
      }
      return StreamTransitionMetadata;
    }
    v21 = 5060LL;
    goto LABEL_89;
  }
  if ( a3 == 8 )
  {
    if ( a6 != 16 )
    {
      v20 = 3221225476LL;
      v21 = 5067LL;
      goto LABEL_90;
    }
    if ( a4 )
    {
      StreamTransitionMetadata = EfspValidatePFileHeaderLicense(&Src[v12 + 18], v15);
      if ( (StreamTransitionMetadata & 0x80000000) == 0 )
      {
        v30 = a5;
        a5[2] = *((_DWORD *)v22 + 4);
        *(_QWORD *)v30 = &Src[*((unsigned int *)v22 + 3)];
      }
      return StreamTransitionMetadata;
    }
    v21 = 5096LL;
    goto LABEL_89;
  }
  if ( a3 != 10 )
  {
    v21 = 5158LL;
    goto LABEL_89;
  }
  if ( a6 != 48 )
  {
    v20 = 3221225476LL;
    v21 = 5102LL;
    goto LABEL_90;
  }
  v31 = (__int64)a5;
  if ( a4 || (*a5 & 1) != 0 )
  {
    StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                 (_DWORD)Src,
                                 v15,
                                 (unsigned int)&v38,
                                 (unsigned int)&v39,
                                 (__int64)&v40);
    if ( (StreamTransitionMetadata & 0x80000000) != 0 )
      return StreamTransitionMetadata;
    v13 = v38;
    v6 = v39;
    v7 = v40;
    v19 = v37;
  }
  StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v15, v19, v13, v6, v7, a4, v31);
  if ( (StreamTransitionMetadata & 0x80000000) == 0 )
  {
    v32 = *(_QWORD *)(v31 + 32);
    if ( v32 )
      *(_DWORD *)(*(unsigned int *)(Src + 14) + v32 + 38) = *(_DWORD *)(v31 + 40);
  }
  return StreamTransitionMetadata;
}
