/*
 * XREFs of EfsResetStreamTransition @ 0x1C005B760
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     NtOfsCloseAttribute @ 0x1C0157B30 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C0157B5C (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02561B0 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C025FEB8 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0260000 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsResetStreamTransition(__int64 a1, __int64 a2)
{
  _WORD *v4; // rdi
  __int64 v5; // rcx
  int EfsData; // ebx
  PVOID v7; // r14
  int v8; // r15d
  __int64 v9; // r8
  int v11; // [rsp+44h] [rbp-94h] BYREF
  int v12; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h] BYREF
  PVOID v14; // [rsp+58h] [rbp-80h] BYREF
  _WORD *v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  __int64 v17; // [rsp+70h] [rbp-68h] BYREF
  __int64 v18[12]; // [rsp+78h] [rbp-60h] BYREF
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  int v20; // [rsp+F8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v11 = 0;
  v16 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  memset(v18, 0, 56);
  v20 = 0;
  v14 = 0LL;
  v17 = 0LL;
  v12 = 0;
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v11);
  if ( EfsData < 0 )
    goto LABEL_21;
  if ( v11 == 0x10000 )
  {
    v7 = P;
    EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
    if ( EfsData < 0 )
      goto LABEL_21;
    v8 = 1;
    if ( (_DWORD)v16 != 1 )
      goto LABEL_21;
    if ( (v16 & 0x300000000LL) == 0 )
      goto LABEL_21;
    EfsData = EfsGetEfsStreamInfo(v7, (unsigned int)Size, 48);
    if ( EfsData < 0 )
      goto LABEL_21;
    if ( (*(_BYTE *)(v18[2] + 12) & 1) == 0 )
      goto LABEL_21;
    EfsData = EfspCreateStreamTransitionMetadata(
                0,
                *(_DWORD *)(v18[3] + 12),
                (unsigned int)&v14,
                (unsigned int)&v17,
                (__int64)&v12);
    if ( EfsData < 0 )
      goto LABEL_21;
    v18[2] = (__int64)v14;
    v18[3] = v17;
    LODWORD(v18[4]) = v12;
    LODWORD(v18[1]) |= 1u;
    EfsData = EfsSetEfsStreamInfo(v7, (unsigned int)Size, 48);
    if ( EfsData < 0 )
      goto LABEL_21;
    EfsData = EfspGetEfsStreamForWrite(v18[5], LODWORD(v18[6]), v18, &v20);
    if ( EfsData < 0 )
      goto LABEL_21;
    EfsData = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)&v15);
    v4 = v15;
    if ( EfsData < 0 )
      goto LABEL_21;
    NtOfsSetLength(a1);
    NtOfsPutData(a1, (_DWORD)v4, 0, v20, v18[0]);
    if ( v4 && !(unsigned __int8)XboxCryptoSupported() )
    {
      if ( (unsigned __int16)(*v4 - 1795) > 2u )
        goto LABEL_19;
      v8 = 0;
    }
    if ( !v8 )
    {
LABEL_20:
      NtOfsMarkFileModified(a1, a2, v9, 0x40000LL);
      goto LABEL_21;
    }
LABEL_19:
    NtOfsFlushAttribute(a1, v4, 0LL);
    goto LABEL_20;
  }
  if ( v11 != 512 )
  {
    EfsData = -1073741808;
    EfspTraceLogAssert(v5, 5LL, 4548LL, 3221225488LL);
  }
LABEL_21:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18[5] )
    ExFreePoolWithTag((PVOID)v18[5], 0);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( v4 )
    NtOfsCloseAttribute(a1, v4);
  return (unsigned int)EfsData;
}
