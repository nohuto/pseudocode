/*
 * XREFs of EfsSetEfsStreamInfo @ 0x1C0286890
 * Callers:
 *     EfsResetStreamTransition @ 0x1C0060620 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C02896CC (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsEncryptFile @ 0x1C0289C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     EfspAquirePFileStream @ 0x1C028B68C (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C028BDF0 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C028C090 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C028C500 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetEfsStreamInfo(_OWORD *Src, size_t Size, int a3, __int64 a4, int a5)
{
  unsigned int v7; // r14d
  __int64 v9; // rsi
  int HeaderType; // ebx
  int v11; // r13d
  void *v12; // rcx
  int SetEfsInfo; // eax
  unsigned int v14; // eax
  unsigned int v15; // r14d
  _OWORD *PoolWithTag; // rax
  _OWORD *v17; // r15
  void *v18; // rcx
  int v20; // [rsp+30h] [rbp-38h] BYREF
  void *v21; // [rsp+38h] [rbp-30h] BYREF
  char v22; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  v22 = 0;
  v7 = Size;
  v21 = 0LL;
  v9 = 0LL;
  if ( !a4 || !Src )
  {
    HeaderType = -1073741811;
    goto LABEL_24;
  }
  HeaderType = EfspGetHeaderType(Src, Size, &v20, &v22);
  if ( HeaderType < 0 )
    return (unsigned int)HeaderType;
  v11 = a5;
  if ( !v22 )
  {
    v12 = Src;
LABEL_10:
    if ( v20 == 1 )
    {
      SetEfsInfo = EfspGetSetEfsInfo(v12, v7, a4, v11);
    }
    else
    {
      if ( (unsigned int)(v20 - 2) > 1 )
      {
        HeaderType = -1073739509;
        EfspTraceLogAssert(v12, 5LL, 3241LL, 3221227787LL);
        return (unsigned int)HeaderType;
      }
      SetEfsInfo = EfspGetSetPFileInfo(v12, v7, a4, v11);
    }
    HeaderType = SetEfsInfo;
    if ( SetEfsInfo < 0 )
      return (unsigned int)HeaderType;
    if ( a3 == 10 && v22 )
    {
      v14 = *(_DWORD *)(a4 + 40);
      v9 = a4;
      v15 = v14 + 32;
      if ( v14 + 32 < v14 )
      {
        HeaderType = -1073741675;
        goto LABEL_25;
      }
      HeaderType = 0;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v15, 0x6D736645u);
      v17 = PoolWithTag;
      if ( !PoolWithTag )
      {
        HeaderType = -1073741670;
LABEL_25:
        if ( v9 )
        {
          v18 = *(void **)(v9 + 32);
          if ( v18 )
          {
            ExFreePoolWithTag(v18, 0);
            *(_QWORD *)(v9 + 32) = 0LL;
            *(_DWORD *)(v9 + 40) = 0;
          }
        }
        return (unsigned int)HeaderType;
      }
      *PoolWithTag = *Src;
      PoolWithTag[1] = Src[1];
      *(_DWORD *)PoolWithTag = v15;
      memmove(PoolWithTag + 2, *(const void **)(a4 + 32), *(unsigned int *)(a4 + 40));
      ExFreePoolWithTag(*(PVOID *)(a4 + 32), 0);
      *(_QWORD *)(a4 + 32) = v17;
      *(_DWORD *)(a4 + 40) = v15;
    }
LABEL_24:
    if ( HeaderType >= 0 )
      return (unsigned int)HeaderType;
    goto LABEL_25;
  }
  if ( a3 == 10 || (HeaderType = EfspGetSetEfsInfo(Src, v7, a4, a5), HeaderType >= 0) )
  {
    HeaderType = EfspAquirePFileStream(Src, &v21);
    if ( HeaderType >= 0 )
    {
      v12 = v21;
      v7 -= 32;
      goto LABEL_10;
    }
  }
  return (unsigned int)HeaderType;
}
