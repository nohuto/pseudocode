/*
 * XREFs of EfsReadEfsData @ 0x1C0253E4C
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfsGetStreamTransition @ 0x1C024EF90 (EfsGetStreamTransition.c)
 *     EfsOpenFile @ 0x1C024F6D0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C0252C7C (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C0254A04 (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtOfsQueryLength @ 0x1C00F12EC (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C0255270 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, void **a4, unsigned int *a5, _DWORD *a6)
{
  int v6; // r14d
  __int64 v10; // rbx
  __int64 Length; // rax
  __int64 v12; // rcx
  unsigned int v13; // r12d
  unsigned int v14; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v16; // r14
  unsigned int v17; // ebx
  char v19; // [rsp+40h] [rbp-108h] BYREF
  char v20; // [rsp+41h] [rbp-107h]
  int v21; // [rsp+44h] [rbp-104h] BYREF
  __int64 v22; // [rsp+48h] [rbp-100h] BYREF
  int v23; // [rsp+50h] [rbp-F8h]
  PVOID Src[4]; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-C8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  _OWORD *v28; // [rsp+90h] [rbp-B8h]
  _DWORD *v29; // [rsp+98h] [rbp-B0h]
  __int64 v30; // [rsp+A0h] [rbp-A8h]
  void **v31; // [rsp+A8h] [rbp-A0h]
  PVOID v32[7]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v33[4]; // [rsp+E8h] [rbp-60h] BYREF

  v20 = a3;
  v30 = a2;
  v31 = a4;
  v29 = a6;
  v26 = 0LL;
  Src[0] = 0LL;
  v21 = 0;
  v19 = 0;
  LOBYTE(v6) = 0;
  v23 = v6;
  memset(v33, 0, sizeof(v33));
  v22 = 0LL;
  memset(v32, 0, 0x30uLL);
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, (__int16 **)&v26) < 0 )
  {
    *a6 = 512;
    goto LABEL_39;
  }
  v10 = v26;
  Length = NtOfsQueryLength(v26);
  v13 = Length;
  v32[6] = (PVOID)Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v12, 6LL, 302LL, 3221225473LL);
LABEL_6:
    NtfsDecrementCloseCounts(a2, v10, 0, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_39:
    v17 = 0;
    goto LABEL_40;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_6;
  *a5 = Length;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v10 + 264), &FileOffset, Length, 1u, &Bcb, Src);
  Src[3] = Src[0];
  if ( (int)EfspGetHeaderType(Src[0], v13, &v21, &v19) < 0 )
  {
LABEL_10:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_6;
  }
  if ( !v19 )
  {
    LOBYTE(v6) = (unsigned int)(v21 - 2) <= 1;
    v23 = (unsigned __int8)v6;
  }
  if ( !a4 )
    goto LABEL_35;
  v14 = *a5;
  if ( (_BYTE)v6 )
  {
    v14 += 32;
    *a5 = v14;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v14, 0x6D736645u);
  v16 = PoolWithTag;
  *a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    v28 = PoolWithTag;
    if ( (_BYTE)v23 )
    {
      if ( (int)EfspGetSetPFileInfo(Src[0], v13, (__int64)v33, 32) < 0 )
        goto LABEL_10;
      LODWORD(v33[0]) = *a5;
      *v16 = *(_OWORD *)v33;
      v16[1] = *(_OWORD *)&v33[2];
      v16 += 2;
      v28 = v16;
    }
    memmove(v16, Src[0], v13);
    if ( (unsigned int)(v21 - 1) <= 1 && v20 )
    {
      if ( (int)EfsGetEfsStreamInfo(*a4, *a5, 11, &v22, 8) < 0 )
        goto LABEL_27;
      if ( (_DWORD)v22 == 1 && (v22 & 0x300000000LL) != 0 )
      {
        LODWORD(v22) = 0;
        BYTE4(v22) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 11, (__int64)&v22, 8) < 0
          || (memset(&v32[1], 0, 20), LODWORD(v32[0]) |= 1u,
                                      (int)EfsSetEfsStreamInfo(*a4, *a5, 10, (__int64)v32, 48) < 0) )
        {
LABEL_27:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          goto LABEL_6;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = v32[4];
        v32[4] = 0LL;
        *a5 = (unsigned int)v32[5];
      }
    }
LABEL_35:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsDecrementCloseCounts(a2, v10, 0, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_39;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsDecrementCloseCounts(a2, v10, 0, 1, 0, 1, 0LL);
  *a6 = 2048;
  v17 = -1073741670;
LABEL_40:
  if ( v32[4] )
    ExFreePoolWithTag(v32[4], 0);
  return v17;
}
