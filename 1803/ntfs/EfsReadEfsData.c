/*
 * XREFs of EfsReadEfsData @ 0x1C02296BC
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 *     EfsGetStreamTransition @ 0x1C0225380 (EfsGetStreamTransition.c)
 *     EfsOpenFile @ 0x1C02256B0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C02287A0 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C022A14C (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsQueryLength @ 0x1C011D7F4 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C022A75C (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C022AD1C (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, void **a4, unsigned int *a5, _DWORD *a6)
{
  int v6; // esi
  __int16 *v10; // rbx
  __int64 Length; // rax
  unsigned int v12; // r13d
  unsigned int v13; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v15; // rsi
  unsigned int v16; // ebx
  char v18; // [rsp+40h] [rbp-108h] BYREF
  char v19; // [rsp+41h] [rbp-107h]
  int v20; // [rsp+44h] [rbp-104h] BYREF
  __int64 v21; // [rsp+48h] [rbp-100h] BYREF
  int v22; // [rsp+50h] [rbp-F8h]
  PVOID Src[4]; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int16 *v25; // [rsp+80h] [rbp-C8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  _OWORD *v27; // [rsp+90h] [rbp-B8h]
  _DWORD *v28; // [rsp+98h] [rbp-B0h]
  void **v29; // [rsp+A0h] [rbp-A8h]
  __int64 v30; // [rsp+A8h] [rbp-A0h]
  PVOID v31[7]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v32[4]; // [rsp+E8h] [rbp-60h] BYREF

  v19 = a3;
  v30 = a2;
  v29 = a4;
  v28 = a6;
  v25 = 0LL;
  Src[0] = 0LL;
  v20 = 0;
  v18 = 0;
  LOBYTE(v6) = 0;
  v22 = v6;
  memset(v32, 0, sizeof(v32));
  v21 = 0LL;
  memset(v31, 0, 0x30uLL);
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, &v25) < 0 )
  {
    *a6 = 512;
    goto LABEL_38;
  }
  v10 = v25;
  Length = NtOfsQueryLength((__int64)v25);
  v12 = Length;
  v31[6] = (PVOID)Length;
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
LABEL_9:
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_38:
    v16 = 0;
    goto LABEL_39;
  }
  *a5 = Length;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*((PFILE_OBJECT *)v10 + 33), &FileOffset, Length, 1u, &Bcb, Src);
  Src[3] = Src[0];
  if ( (int)EfspGetHeaderType(Src[0], v12, &v20, &v18) < 0 )
  {
LABEL_7:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_9;
  }
  if ( !v18 )
  {
    LOBYTE(v6) = (unsigned int)(v20 - 2) <= 1;
    v22 = (unsigned __int8)v6;
  }
  if ( !a4 )
    goto LABEL_33;
  v13 = *a5;
  if ( (_BYTE)v6 )
  {
    v13 += 32;
    *a5 = v13;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v13, 0x6D736645u);
  v15 = PoolWithTag;
  *a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    v27 = PoolWithTag;
    if ( (_BYTE)v22 )
    {
      if ( (int)EfspGetSetPFileInfo(Src[0], v12, (__int64)v32, 32) < 0 )
        goto LABEL_7;
      LODWORD(v32[0]) = *a5;
      *v15 = *(_OWORD *)v32;
      v15[1] = *(_OWORD *)&v32[2];
      v15 += 2;
      v27 = v15;
    }
    memmove(v15, Src[0], v12);
    if ( (unsigned int)(v20 - 1) <= 1 && v19 )
    {
      if ( (int)EfsGetEfsStreamInfo(*a4, *a5, 11, &v21, 8) < 0 )
        goto LABEL_25;
      if ( (_DWORD)v21 == 1 && (v21 & 0x300000000LL) != 0 )
      {
        LODWORD(v21) = 0;
        BYTE4(v21) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 11, (__int64)&v21, 8) < 0
          || (memset(&v31[1], 0, 20), LODWORD(v31[0]) |= 1u,
                                      (int)EfsSetEfsStreamInfo(*a4, *a5, 10, (__int64)v31, 48) < 0) )
        {
LABEL_25:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          goto LABEL_9;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = v31[4];
        v31[4] = 0LL;
        *a5 = (unsigned int)v31[5];
      }
    }
LABEL_33:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_38;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
  *a6 = 2048;
  v16 = -1073741670;
LABEL_39:
  if ( v31[4] )
    ExFreePoolWithTag(v31[4], 0);
  return v16;
}
