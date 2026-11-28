/*
 * XREFs of EfspGetSetEfsInfo @ 0x1C028BB30
 * Callers:
 *     EfsGetEfsStreamInfo @ 0x1C0285470 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286330 (EfsSetEfsStreamInfo.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028BE94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028C554 (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1C028C5FC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsInfo(unsigned __int16 *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v7; // rcx
  unsigned int v9; // r15d
  unsigned int StreamTransitionMetadata; // ebx
  int v11; // r9d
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

  v24 = 0;
  v7 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = Size;
  StreamTransitionMetadata = 0;
  v11 = 0;
  if ( (unsigned int)Size < 0x20 )
  {
    StreamTransitionMetadata = -1073739509;
    v12 = 5141LL;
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
        v12 = 5148LL;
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
        v12 = 5161LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v13 = 3221225659LL;
        v12 = 5178LL;
        goto LABEL_68;
      }
      Src[6] = *(_WORD *)a5 | 0x8000;
      return StreamTransitionMetadata;
    case 9:
      if ( a6 != 2 )
      {
        v13 = 3221225476LL;
        v12 = 5197LL;
        goto LABEL_68;
      }
      if ( !a4 )
      {
        v13 = 3221225659LL;
        v12 = 5210LL;
        goto LABEL_68;
      }
      v7 = Src[6];
      if ( (v7 & 0x8000u) == 0LL )
      {
        v13 = 3221225659LL;
        v12 = 5204LL;
        goto LABEL_68;
      }
      *(_WORD *)a5 = v7 & 0x7FFF;
      return StreamTransitionMetadata;
    case 4:
      if ( a6 != 16 )
      {
        v13 = 3221225476LL;
        v12 = 5216LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)Src + 1);
        return StreamTransitionMetadata;
      }
      v12 = 5229LL;
LABEL_67:
      v13 = 3221225485LL;
      goto LABEL_68;
    case 5:
      if ( a6 != 4 )
      {
        v13 = 3221225476LL;
        v12 = 5236LL;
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
        v12 = 5249LL;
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
        v12 = 5266LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v17 = a5;
        *a5 = 16;
        v17[1] = *(_DWORD *)Src;
        return StreamTransitionMetadata;
      }
      v12 = 5288LL;
      goto LABEL_67;
    case 8:
      v13 = 3221225659LL;
      v12 = 5297LL;
      goto LABEL_68;
    case 11:
      if ( a6 != 8 )
      {
        v13 = 3221225476LL;
        v12 = 5302LL;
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
    v12 = 5375LL;
    goto LABEL_67;
  }
  if ( a6 != 48 )
  {
    v13 = 3221225476LL;
    v12 = 5319LL;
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
    v11 = v24;
  }
  StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v9, v11, a4, v19);
  if ( (StreamTransitionMetadata & 0x80000000) == 0 )
  {
    v20 = *(_DWORD **)(v19 + 32);
    if ( v20 )
      *v20 = *(_DWORD *)(v19 + 40);
  }
  return StreamTransitionMetadata;
}
