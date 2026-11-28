/*
 * XREFs of EfsGetFileAndStreamTransition @ 0x1C0259E68
 * Callers:
 *     EfsGetStreamTransition @ 0x1C025A070 (EfsGetStreamTransition.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025E328 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C005DB64 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGetFileAndStreamTransition(
        int a1,
        int a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _DWORD *v10; // r14
  _QWORD *v11; // r15
  __int64 v12; // rcx
  int EfsData; // ebx
  __int64 v14; // r8
  char v15; // di
  __int64 v16; // rsi
  int v18; // [rsp+34h] [rbp-64h] BYREF
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21[7]; // [rsp+48h] [rbp-50h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v18 = 0;
  v20 = 0LL;
  memset(v21, 0, 0x30uLL);
  *a4 = 0;
  v10 = a5;
  *a5 = 0;
  v11 = a6;
  *a6 = 0LL;
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v18);
  if ( EfsData >= 0 )
  {
    if ( v18 != 0x10000 )
    {
      v14 = 4044LL;
LABEL_17:
      EfsData = -1073739509;
      EfspTraceLogAssert(v12, 5LL, v14, 3221227787LL);
      goto LABEL_18;
    }
    EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v20, 8);
    if ( EfsData >= 0 && (_DWORD)v20 == 1 && (v20 & 0x300000000LL) != 0 )
    {
      v15 = BYTE4(v20) & 1;
      if ( (v20 & 0x100000000LL) != 0 )
      {
        *a4 = 1;
      }
      else
      {
        if ( (v20 & 0x200000000LL) == 0 )
        {
          v14 = 4090LL;
          goto LABEL_17;
        }
        *a4 = 2;
      }
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 10, v21, 48);
      if ( EfsData >= 0 )
      {
        v16 = v21[1];
        if ( (*(_BYTE *)(v21[1] + 12) & 1) != 0 )
        {
          if ( EfspIsStreamNameInStreamTransitionMetadata(a3, v21[1]) )
          {
            *v11 = *(_QWORD *)(v16 + 16);
            *v10 = 2 - (v15 != 0);
          }
          else
          {
            *v10 = 3;
          }
        }
      }
    }
  }
LABEL_18:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
