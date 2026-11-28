/*
 * XREFs of EfsReadEfsData @ 0x1C028A9D4
 * Callers:
 *     EfsResetStreamTransition @ 0x1C0060620 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x1C0284F80 (EfsFileControl.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0285B08 (EfsGetFileAndStreamTransition.c)
 *     EfsOpenFile @ 0x1C02862A0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C02897C4 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289F84 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C028B5AC (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtOfsQueryLength @ 0x1C0130EB8 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286890 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C028BDF0 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C028C500 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, void **a4, unsigned int *a5, _DWORD *a6)
{
  int v6; // r14d
  int v8; // esi
  PSLIST_ENTRY v9; // rbx
  __int64 Length; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  unsigned int v13; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v15; // r14
  unsigned int v16; // ebx
  char v18; // [rsp+40h] [rbp-108h] BYREF
  char v19; // [rsp+41h] [rbp-107h]
  int v20; // [rsp+44h] [rbp-104h] BYREF
  __int64 v21; // [rsp+48h] [rbp-100h] BYREF
  int v22; // [rsp+50h] [rbp-F8h]
  PVOID Src; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v24; // [rsp+60h] [rbp-E8h]
  PVOID Bcb[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-A0h]
  __int64 v29; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-88h] BYREF
  _OWORD *v31; // [rsp+C8h] [rbp-80h]
  _DWORD *v32; // [rsp+D0h] [rbp-78h]
  __int64 v33; // [rsp+D8h] [rbp-70h]
  void **v34; // [rsp+E0h] [rbp-68h]
  __int64 v35[2]; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v36; // [rsp+F8h] [rbp-50h]

  v19 = a3;
  v8 = a2;
  v33 = a2;
  v34 = a4;
  v32 = a6;
  v26 = 0LL;
  Src = 0LL;
  v24 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v20 = 0;
  v18 = 0;
  LOBYTE(v6) = 0;
  v22 = v6;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  v21 = 0LL;
  memset(v27, 0, sizeof(v27));
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v26) < 0 )
  {
    *a6 = 512;
    goto LABEL_39;
  }
  v29 = 0LL;
  v9 = (PSLIST_ENTRY)v26;
  Length = NtOfsQueryLength(v26);
  v12 = Length;
  v29 = Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v11, 6LL, 292LL, 3221225473LL);
LABEL_6:
    NtfsDecrementCloseCounts(v8, (__int64)v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_39:
    v16 = 0;
    goto LABEL_40;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_6;
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*((PFILE_OBJECT *)&v9[16].Next + 1), &FileOffset, Length, 1u, &Bcb[1], &Src);
  Bcb[0] = Src;
  if ( (int)EfspGetHeaderType(Src, v12, &v20, &v18) < 0 )
  {
LABEL_10:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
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
    v31 = PoolWithTag;
    if ( (_BYTE)v22 )
    {
      if ( (int)EfspGetSetPFileInfo(Src, v12, (__int64)v35, 32) < 0 )
        goto LABEL_10;
      LODWORD(v35[0]) = *a5;
      *v15 = *(_OWORD *)v35;
      v15[1] = v36;
      v15 += 2;
      v31 = v15;
    }
    memmove(v15, Src, v12);
    if ( (unsigned int)(v20 - 1) <= 1 && v19 )
    {
      if ( (int)EfsGetEfsStreamInfo(*a4, *a5, 11, &v21, 8) < 0 )
        goto LABEL_27;
      if ( (_DWORD)v21 == 1 && (v21 & 0x300000000LL) != 0 )
      {
        LODWORD(v21) = 0;
        BYTE4(v21) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 11, (__int64)&v21, 8) < 0
          || (memset((char *)v27 + 8, 0, 20),
              LODWORD(v27[0]) |= 1u,
              (int)EfsSetEfsStreamInfo(*a4, *a5, 10, (__int64)v27, 48) < 0) )
        {
LABEL_27:
          if ( Bcb[1] )
          {
            CcUnpinData(Bcb[1]);
            Bcb[1] = 0LL;
          }
          goto LABEL_6;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = P[0];
        P[0] = 0LL;
        *a5 = (unsigned int)P[1];
      }
    }
LABEL_35:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsDecrementCloseCounts(v8, (__int64)v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_39;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(v8, (__int64)v9, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v16 = -1073741670;
LABEL_40:
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  return v16;
}
