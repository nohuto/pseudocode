/*
 * XREFs of EfsReadEfsData @ 0x1C025ED74
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x1C02592B0 (EfsFileControl.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0259E68 (EfsGetFileAndStreamTransition.c)
 *     EfsOpenFile @ 0x1C025A600 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C025DB64 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025E328 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C025F93C (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsQueryLength @ 0x1C014CA64 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C0260170 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, void **a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // r14d
  __int16 *v10; // rbx
  __int64 Length; // rax
  __int64 v12; // rcx
  unsigned int v13; // r13d
  _OWORD *PoolWithTag; // rax
  _OWORD *v15; // r14
  unsigned int v16; // ebx
  char v18; // [rsp+40h] [rbp-108h] BYREF
  char v19; // [rsp+41h] [rbp-107h]
  int v20; // [rsp+44h] [rbp-104h] BYREF
  __int64 v21; // [rsp+48h] [rbp-100h] BYREF
  int v22; // [rsp+50h] [rbp-F8h]
  PVOID Src[5]; // [rsp+58h] [rbp-F0h] BYREF
  __int16 *v24; // [rsp+80h] [rbp-C8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  _OWORD *v26; // [rsp+90h] [rbp-B8h]
  _DWORD *v27; // [rsp+98h] [rbp-B0h]
  __int64 v28; // [rsp+A0h] [rbp-A8h]
  void **v29; // [rsp+A8h] [rbp-A0h]
  PVOID v30[7]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v31[4]; // [rsp+E8h] [rbp-60h] BYREF

  v19 = a3;
  v28 = a2;
  v29 = a4;
  v27 = a6;
  v24 = 0LL;
  memset(Src, 0, sizeof(Src));
  v20 = 0;
  v18 = 0;
  LOBYTE(v6) = 0;
  v22 = v6;
  memset(v31, 0, sizeof(v31));
  v21 = 0LL;
  memset(v30, 0, 0x30uLL);
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, &v24) < 0 )
  {
    *a6 = 512;
    goto LABEL_39;
  }
  v10 = v24;
  Length = NtOfsQueryLength((__int64)v24);
  v13 = Length;
  v30[6] = (PVOID)Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v12, 6LL, 292LL, 3221225473LL);
LABEL_6:
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0LL, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_39:
    v16 = 0;
    goto LABEL_40;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_6;
  *a5 = Length;
  Src[4] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*((PFILE_OBJECT *)v10 + 33), &FileOffset, Length, 1u, &Src[4], Src);
  Src[3] = Src[0];
  if ( (int)EfspGetHeaderType(Src[0], v13, &v20, &v18) < 0 )
  {
LABEL_10:
    if ( Src[4] )
    {
      CcUnpinData(Src[4]);
      Src[4] = 0LL;
    }
    goto LABEL_6;
  }
  if ( !v18 )
  {
    LOBYTE(v6) = (unsigned int)(v20 - 2) <= 1;
    v22 = (unsigned __int8)v6;
  }
  if ( !a4 )
    goto LABEL_35;
  if ( (_BYTE)v6 )
    *a5 += 32;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)*a5, 0x6D736645u);
  v15 = PoolWithTag;
  *a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    v26 = PoolWithTag;
    if ( (_BYTE)v22 )
    {
      if ( (int)EfspGetSetPFileInfo(Src[0], v13, (__int64)v31, 32) < 0 )
        goto LABEL_10;
      LODWORD(v31[0]) = *a5;
      *v15 = *(_OWORD *)v31;
      v15[1] = *(_OWORD *)&v31[2];
      v15 += 2;
      v26 = v15;
    }
    memmove(v15, Src[0], v13);
    if ( (unsigned int)(v20 - 1) <= 1 && v19 )
    {
      if ( (int)EfsGetEfsStreamInfo(*a4, (unsigned int)*a5, 11, &v21, 8) < 0 )
        goto LABEL_27;
      if ( (_DWORD)v21 == 1 && (v21 & 0x300000000LL) != 0 )
      {
        LODWORD(v21) = 0;
        BYTE4(v21) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 11, (__int64)&v21, 8) < 0
          || (memset(&v30[1], 0, 20),
              LODWORD(v30[0]) |= 1u,
              (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 10, (__int64)v30, 48) < 0) )
        {
LABEL_27:
          if ( Src[4] )
          {
            CcUnpinData(Src[4]);
            Src[4] = 0LL;
          }
          goto LABEL_6;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = v30[4];
        v30[4] = 0LL;
        *a5 = v30[5];
      }
    }
LABEL_35:
    if ( Src[4] )
    {
      CcUnpinData(Src[4]);
      Src[4] = 0LL;
    }
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0LL, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_39;
  }
  if ( Src[4] )
  {
    CcUnpinData(Src[4]);
    Src[4] = 0LL;
  }
  NtfsDecrementCloseCounts(a2, (__int64)v10, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v16 = -1073741670;
LABEL_40:
  if ( v30[4] )
    ExFreePoolWithTag(v30[4], 0);
  return v16;
}
