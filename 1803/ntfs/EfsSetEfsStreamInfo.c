/*
 * XREFs of EfsSetEfsStreamInfo @ 0x1C0225C20
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022869C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     EfspAquirePFileStream @ 0x1C022A1F8 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C022A75C (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C022A998 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C022AD1C (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsSetEfsStreamInfo(_OWORD *Src, size_t Size, int a3, __int64 a4, int a5)
{
  unsigned int v7; // r14d
  __int64 v9; // rsi
  signed int HeaderType; // ebx
  int v11; // r13d
  void *v12; // rcx
  int SetEfsInfo; // eax
  unsigned int v14; // edx
  unsigned int v15; // r14d
  unsigned int v16; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v18; // r15
  void *v19; // rcx
  int v21; // [rsp+30h] [rbp-38h] BYREF
  void *v22; // [rsp+38h] [rbp-30h] BYREF
  char v23; // [rsp+88h] [rbp+20h] BYREF

  v21 = 0;
  v23 = 0;
  v7 = Size;
  v22 = 0LL;
  v9 = 0LL;
  if ( !a4 || !Src )
  {
    HeaderType = -1073741811;
    goto LABEL_25;
  }
  HeaderType = EfspGetHeaderType(Src, Size, &v21, &v23);
  if ( HeaderType < 0 )
    return (unsigned int)HeaderType;
  v11 = a5;
  if ( !v23 )
  {
    v12 = Src;
LABEL_10:
    if ( v21 == 1 )
    {
      SetEfsInfo = EfspGetSetEfsInfo(v12, v7, a4, v11);
    }
    else
    {
      if ( (unsigned int)(v21 - 2) > 1 )
        return (unsigned int)-1073739509;
      SetEfsInfo = EfspGetSetPFileInfo(v12, v7, a4, v11);
    }
    HeaderType = SetEfsInfo;
    if ( SetEfsInfo < 0 )
      return (unsigned int)HeaderType;
    if ( a3 == 10 && v23 )
    {
      v14 = *(_DWORD *)(a4 + 40);
      v15 = -1;
      v9 = a4;
      v16 = v14 + 32;
      if ( v14 + 32 >= v14 )
        v15 = v14 + 32;
      HeaderType = v16 < v14 ? 0xC0000095 : 0;
      if ( v16 >= v14 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v15, 0x6D736645u);
        v18 = PoolWithTag;
        if ( !PoolWithTag )
        {
          HeaderType = -1073741670;
LABEL_26:
          if ( v9 )
          {
            v19 = *(void **)(v9 + 32);
            if ( v19 )
            {
              ExFreePoolWithTag(v19, 0);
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
        *(_QWORD *)(a4 + 32) = v18;
        *(_DWORD *)(a4 + 40) = v15;
      }
    }
LABEL_25:
    if ( HeaderType >= 0 )
      return (unsigned int)HeaderType;
    goto LABEL_26;
  }
  if ( a3 == 10 || (HeaderType = EfspGetSetEfsInfo(Src, v7, a4, a5), HeaderType >= 0) )
  {
    HeaderType = EfspAquirePFileStream(Src, &v22);
    if ( HeaderType >= 0 )
    {
      v12 = v22;
      v7 -= 32;
      goto LABEL_10;
    }
  }
  return (unsigned int)HeaderType;
}
