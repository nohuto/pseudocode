/*
 * XREFs of EfspGetSetEfsInfo @ 0x1C0255508
 * Callers:
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0255870 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0255F94 (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsInfo(unsigned __int16 *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v7; // rcx
  unsigned int v9; // r15d
  unsigned int StreamTransitionMetadata; // ebx
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // rax
  int v15; // ecx
  _DWORD *v16; // rax
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // r14
  _DWORD *v20; // rcx
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  int v24; // [rsp+88h] [rbp+38h] BYREF

  v22 = 0LL;
  v7 = 0LL;
  v24 = 0;
  v23 = 0LL;
  v9 = Size;
  StreamTransitionMetadata = 0;
  v11 = 0LL;
  if ( (unsigned int)Size < 0x20 )
  {
    StreamTransitionMetadata = -1073739509;
    v12 = 5215LL;
    v13 = 3221227787LL;
LABEL_69:
    EfspTraceLogAssert(v7, 6LL, v12, v13);
    return StreamTransitionMetadata;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v13 = 3221225476LL;
        v12 = 5222LL;
LABEL_68:
        StreamTransitionMetadata = v13;
        goto LABEL_69;
      }
      v14 = a5;
      if ( !a4 )
      {
        *(_DWORD *)Src = *a5;
        return StreamTransitionMetadata;
      }
      v15 = *(_DWORD *)Src;
      goto LABEL_8;
    case 3:
      if ( a6 != 8 )
      {
        v13 = 3221225476LL;
        v12 = 5235LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v13 = 3221225659LL;
        v12 = 5252LL;
        goto LABEL_68;
      }
      Src[6] = *(_WORD *)a5 | 0x8000;
      return StreamTransitionMetadata;
    case 9:
      if ( a6 != 2 )
      {
        v13 = 3221225476LL;
        v12 = 5271LL;
        goto LABEL_68;
      }
      if ( !a4 )
      {
        v13 = 3221225659LL;
        v12 = 5284LL;
        goto LABEL_68;
      }
      v7 = Src[6];
      if ( (v7 & 0x8000u) == 0LL )
      {
        v13 = 3221225659LL;
        v12 = 5278LL;
        goto LABEL_68;
      }
      *(_WORD *)a5 = v7 & 0x7FFF;
      return StreamTransitionMetadata;
    case 4:
      if ( a6 != 16 )
      {
        v13 = 3221225476LL;
        v12 = 5290LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)Src + 1);
        return StreamTransitionMetadata;
      }
      v12 = 5303LL;
LABEL_67:
      v13 = 3221225485LL;
      goto LABEL_68;
    case 5:
      if ( a6 != 4 )
      {
        v13 = 3221225476LL;
        v12 = 5310LL;
        goto LABEL_68;
      }
      v14 = a5;
      if ( !a4 )
      {
        *((_DWORD *)Src + 1) = *a5;
        return StreamTransitionMetadata;
      }
      v15 = *((_DWORD *)Src + 1);
LABEL_8:
      *v14 = v15;
      return StreamTransitionMetadata;
    case 6:
      if ( a6 != 32 )
      {
        v13 = 3221225476LL;
        v12 = 5323LL;
        goto LABEL_68;
      }
      v16 = a5;
      if ( a4 )
      {
        *(_OWORD *)a5 = *(_OWORD *)Src;
        *((_OWORD *)v16 + 1) = *((_OWORD *)Src + 1);
      }
      else
      {
        *(_OWORD *)Src = *(_OWORD *)a5;
        *((_OWORD *)Src + 1) = *((_OWORD *)v16 + 1);
      }
      return StreamTransitionMetadata;
    case 7:
      if ( a6 != 8 )
      {
        v13 = 3221225476LL;
        v12 = 5340LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v17 = a5;
        *a5 = 16;
        v17[1] = *(_DWORD *)Src;
        return StreamTransitionMetadata;
      }
      v12 = 5362LL;
      goto LABEL_67;
    case 8:
      v13 = 3221225659LL;
      v12 = 5371LL;
      goto LABEL_68;
    case 11:
      if ( a6 != 8 )
      {
        v13 = 3221225476LL;
        v12 = 5376LL;
        goto LABEL_68;
      }
      v18 = a5;
      if ( a4 )
      {
        *a5 = *((_DWORD *)Src + 1);
        *((_BYTE *)v18 + 4) = *((_BYTE *)Src + 14);
      }
      else
      {
        *((_DWORD *)Src + 1) = *a5;
        *((_BYTE *)Src + 14) = *((_BYTE *)v18 + 4);
      }
      return StreamTransitionMetadata;
  }
  if ( a3 != 10 )
  {
    v12 = 5450LL;
    goto LABEL_67;
  }
  if ( a6 != 48 )
  {
    v13 = 3221225476LL;
    v12 = 5393LL;
    goto LABEL_68;
  }
  v19 = (__int64)a5;
  if ( a4 || (*a5 & 1) != 0 )
  {
    StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                 (_DWORD)Src,
                                 Size,
                                 (unsigned int)&v22,
                                 (unsigned int)&v23,
                                 (__int64)&v24);
    if ( (StreamTransitionMetadata & 0x80000000) != 0 )
      return StreamTransitionMetadata;
    LODWORD(v7) = v24;
    v11 = v23;
  }
  StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v9, v11, v7, a4, v19);
  if ( (StreamTransitionMetadata & 0x80000000) == 0 )
  {
    v20 = *(_DWORD **)(v19 + 32);
    if ( v20 )
      *v20 = *(_DWORD *)(v19 + 40);
  }
  return StreamTransitionMetadata;
}
