/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1C0259D30
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D788 (EfspConstructNewPfileHeader.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0259E68 (EfsGetFileAndStreamTransition.c)
 *     EfsOpenFile @ 0x1C025A600 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C025DB64 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025E328 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 *     EfsDecryptFek @ 0x1C0261A74 (EfsDecryptFek.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C025FA14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C0260170 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C0260408 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(void *Src, size_t Size, int a3, _DWORD *a4, int a5)
{
  unsigned int v7; // esi
  void *v8; // rdi
  __int64 v9; // rcx
  unsigned int HeaderType; // ebx
  __int64 v11; // r8
  int v14; // [rsp+30h] [rbp-28h] BYREF
  void *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v14, &v16);
  if ( (HeaderType & 0x80000000) == 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
      {
        *a4 = v14;
        return HeaderType;
      }
      HeaderType = -1073741820;
      v11 = 3055LL;
      goto LABEL_7;
    }
    if ( v16 )
    {
      HeaderType = EfspAquirePFileStream(v8, &v15);
      if ( (HeaderType & 0x80000000) != 0 )
        return HeaderType;
      v8 = v15;
      v7 -= 32;
    }
    if ( v14 == 1 )
    {
      return (unsigned int)EfspGetSetEfsInfo(v8, v7, (__int64)a4, a5);
    }
    else
    {
      if ( (unsigned int)(v14 - 2) > 1 )
      {
        HeaderType = -1073739509;
        v11 = 3108LL;
LABEL_7:
        EfspTraceLogAssert(v9, 5LL, v11, HeaderType);
        return HeaderType;
      }
      return (unsigned int)EfspGetSetPFileInfo(v8, v7, (__int64)a4, a5);
    }
  }
  return HeaderType;
}
