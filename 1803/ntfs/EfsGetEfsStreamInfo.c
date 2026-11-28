/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1C0225270
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     EfspConstructNewPfileHeader @ 0x1C0056F08 (EfspConstructNewPfileHeader.c)
 *     EfsGetStreamTransition @ 0x1C0225380 (EfsGetStreamTransition.c)
 *     EfsOpenFile @ 0x1C02256B0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C02287A0 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 *     EfsDecryptFek @ 0x1C022BABC (EfsDecryptFek.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C022A1F8 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C022A75C (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C022A998 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C022AD1C (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(void *Src, size_t Size, int a3, _DWORD *a4, int a5)
{
  unsigned int v7; // edi
  void *v8; // rbx
  int HeaderType; // ecx
  int v12; // [rsp+30h] [rbp-18h] BYREF
  void *v13; // [rsp+38h] [rbp-10h] BYREF
  char v14; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v12, &v14);
  if ( HeaderType >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
        *a4 = v12;
      else
        return (unsigned int)-1073741820;
    }
    else
    {
      if ( v14 )
      {
        HeaderType = EfspAquirePFileStream(v8, &v13);
        if ( HeaderType < 0 )
          return (unsigned int)HeaderType;
        v8 = v13;
        v7 -= 32;
      }
      if ( v12 == 1 )
      {
        return (unsigned int)EfspGetSetEfsInfo(v8, v7, (__int64)a4, a5);
      }
      else
      {
        if ( (unsigned int)(v12 - 2) > 1 )
          return (unsigned int)-1073739509;
        return (unsigned int)EfspGetSetPFileInfo(v8, v7, (__int64)a4, a5);
      }
    }
  }
  return (unsigned int)HeaderType;
}
