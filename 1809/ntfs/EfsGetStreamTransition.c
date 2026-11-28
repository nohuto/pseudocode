/*
 * XREFs of EfsGetStreamTransition @ 0x1C024EF90
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C005D720 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGetStreamTransition(__int64 a1, __int64 a2, const UNICODE_STRING *a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v9; // r15
  __int64 v10; // rcx
  int EfsStreamInfo; // ebx
  PVOID v12; // rdi
  char v13; // si
  __int64 v14; // rdi
  int v16; // [rsp+34h] [rbp-64h] BYREF
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19[7]; // [rsp+48h] [rbp-50h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v16 = 0;
  v18 = 0LL;
  memset(v19, 0, 0x30uLL);
  *a4 = 0;
  v9 = a5;
  *a5 = 0LL;
  EfsStreamInfo = EfsReadEfsData(a2, a1, 0LL, &P, &Size, &v16);
  if ( EfsStreamInfo >= 0 )
  {
    if ( v16 == 0x10000 )
    {
      v12 = P;
      EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v18, 8);
      if ( EfsStreamInfo >= 0 && (_DWORD)v18 == 1 )
      {
        v13 = BYTE4(v18);
        if ( (v18 & 0x300000000LL) != 0 )
        {
          EfsStreamInfo = EfsGetEfsStreamInfo(v12, (unsigned int)Size, 10, v19, 48);
          if ( EfsStreamInfo >= 0 )
          {
            v14 = v19[1];
            if ( (*(_BYTE *)(v19[1] + 12) & 1) != 0 )
            {
              if ( EfspIsStreamNameInStreamTransitionMetadata(a3, v19[1]) )
              {
                *v9 = *(_QWORD *)(v14 + 16);
                *a4 = 2 - ((v13 & 1) != 0);
              }
              else
              {
                *a4 = 3;
              }
            }
          }
        }
      }
    }
    else
    {
      EfsStreamInfo = -1073739509;
      EfspTraceLogAssert(v10, 5LL, 4101LL, 3221227787LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsStreamInfo;
}
