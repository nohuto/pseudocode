/*
 * XREFs of EfsFileControl @ 0x1C02592B0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005AFFC (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C005BCF4 (EfspCanOffloadCrypto.c)
 *     EfpsPerformAccessCheck @ 0x1C0259044 (EfpsPerformAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C025B910 (EfspHasTCBPrivilege.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C025BA30 (EfspOnlineEncryptionAccessCheck.c)
 *     EfspReleaseFsCtlData @ 0x1C025BA6C (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C025BAC8 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C025DD5C (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C025F7D8 (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0260CE8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        PDEVICE_OBJECT DeviceObject,
        int a14,
        int a15,
        char a16,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        _WORD *a18,
        char a19,
        char a20,
        __int64 a21,
        _BYTE *a22,
        _BYTE *a23,
        __int64 a24,
        _BYTE *a25,
        _QWORD *a26)
{
  __int64 v28; // rcx
  _BYTE *v29; // rsi
  __int64 v30; // r9
  __int64 v31; // r8
  int EfsData; // edi
  int v33; // r8d
  __int64 v34; // r9
  int v35; // r15d
  unsigned int v36; // r13d
  unsigned int v37; // r14d
  char IsCryptoOffloadTurnedOffByOverride; // al
  bool v39; // zf
  __int64 v40; // rcx
  char v41; // di
  int v42; // r14d
  PVOID v43; // r15
  char v45; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v46[3]; // [rsp+61h] [rbp-97h] BYREF
  int v47; // [rsp+64h] [rbp-94h]
  unsigned int v48; // [rsp+68h] [rbp-90h]
  int v49; // [rsp+6Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+70h] [rbp-88h] BYREF
  PVOID P; // [rsp+78h] [rbp-80h] BYREF
  __int64 v52; // [rsp+80h] [rbp-78h]
  _QWORD v53[14]; // [rsp+88h] [rbp-70h] BYREF
  char v54; // [rsp+100h] [rbp+8h]

  LODWORD(Size) = 0;
  v49 = 0;
  memset(v53, 0, 0x30uLL);
  P = 0LL;
  v52 = 0LL;
  v45 = 0;
  v48 = 0;
  v46[0] = 0;
  v54 = 0;
  if ( !a1 || !byte_1C0093C84 )
  {
    v29 = a22;
LABEL_108:
    v31 = 1292LL;
    goto LABEL_109;
  }
  v29 = a22;
  if ( !a22 || !a24 )
    goto LABEL_108;
  *a22 = 0;
  if ( a16 )
    *a23 = 0;
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
  {
    v30 = 3221225506LL;
    v31 = 1313LL;
LABEL_110:
    EfsData = v30;
    EfspTraceLogAssert(v28, 5LL, v31, v30);
    goto LABEL_111;
  }
  EfsData = EfspValidateAndParseFsctl(a1, a2, &v45, v53);
  if ( EfsData < 0 )
    goto LABEL_111;
  if ( v45 )
  {
    v52 = a1;
    LOBYTE(v28) = *(_BYTE *)(a1 + 6);
    *a22 = v28;
  }
  v35 = v53[1];
  v36 = v53[1] & 0xF77FFFFF;
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_15:
      EfsData = -1073741662;
      goto LABEL_111;
    }
    v37 = HIDWORD(v53[0]);
    if ( HIDWORD(v53[0]) )
    {
      if ( HIDWORD(v53[0]) != 1 && HIDWORD(v53[0]) != 4 )
      {
        v31 = 1386LL;
        goto LABEL_109;
      }
    }
    else if ( LODWORD(v53[0]) != (v53[1] & 0x777FFFFF) )
    {
      v31 = 1379LL;
      goto LABEL_109;
    }
  }
  else
  {
    v37 = HIDWORD(v53[0]);
  }
  if ( !*a22
    && !v37
    && SLODWORD(v53[1]) >= 0
    && (v53[1] & 0x800000) == 0
    && ((v53[1] & 0x8000000) != 0 && (v36 == 1 || v36 == 4) || v36 == 3) )
  {
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(v53[3] + 4LL), a21, v46);
      LOBYTE(v28) = v46[0];
      v48 = v28;
      if ( v46[0] == 1 )
      {
        IsCryptoOffloadTurnedOffByOverride = EfspIsCryptoOffloadTurnedOffByOverride();
        v28 = (unsigned __int8)v48;
        if ( IsCryptoOffloadTurnedOffByOverride == 1 )
          v28 = 0LL;
      }
    }
    else
    {
      v28 = v48;
    }
    *a22 = v28;
    if ( (_BYTE)v28 )
    {
      EfsData = EfspDevCryptoSetup(DeviceObject, 0);
      if ( EfsData < 0 )
        goto LABEL_111;
      v54 = 1;
    }
  }
  if ( v37 > 4 )
  {
    if ( v37 > 6 )
    {
      if ( v37 == 7 )
        goto LABEL_111;
      if ( v37 > 9 )
      {
        v39 = v37 == 10;
        goto LABEL_84;
      }
    }
    if ( a18 && *a18 )
    {
      EfsData = -1073741811;
      goto LABEL_111;
    }
    if ( (a7 & 1) != 0 )
      goto LABEL_15;
    if ( (a6 & 2) == 0
      && !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, v37, v33, v35, a16) )
    {
      v30 = 3221225506LL;
      v31 = 1839LL;
      goto LABEL_110;
    }
    LOBYTE(v34) = a16;
    EfsData = EfsModifyEfsState(v37, a9, a11, v34);
LABEL_52:
    EfspReleaseFsCtlData(v53);
    goto LABEL_111;
  }
  switch ( v37 )
  {
    case 4u:
      if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
      {
        v30 = 3221225506LL;
        v31 = 1875LL;
        goto LABEL_110;
      }
      if ( v52 )
        v40 = *(_QWORD *)(v52 + 8);
      else
        v40 = 0LL;
LABEL_62:
      EfsData = SetEfsData(
                  (unsigned int)v53,
                  a7,
                  a5,
                  a9,
                  a11,
                  v40,
                  a20,
                  (__int64)DeviceObject,
                  a24,
                  (__int64)a25,
                  (__int64)a26);
LABEL_63:
      EfspReleaseFsCtlData(v53);
      if ( *a22 && !*a26 )
        *a22 = 0;
      goto LABEL_111;
    case 0u:
      if ( (a6 & 3) != 0 || (unsigned int)(LODWORD(v53[0]) - 3) <= 1 && v36 - 3 <= 1 && (a6 & 0x10) != 0 )
      {
        v41 = a16;
      }
      else
      {
        v41 = a16;
        if ( !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, 0, v33, v35, a16) )
        {
          v30 = 3221225506LL;
          v31 = 1586LL;
          goto LABEL_110;
        }
      }
      EfsData = EfsSetEncrypt((unsigned int)v53, a5, a9, a11, v41, (__int64)a18, (__int64)a23, a24, (__int64)a26);
      goto LABEL_63;
    case 1u:
      if ( a19 || (v35 & 8) != 0 && (a5 & 2) == 0 || (v35 & 4) != 0 && (a5 & 1) == 0 )
      {
        *a25 = 1;
        goto LABEL_111;
      }
      if ( v52 )
        v40 = *(_QWORD *)(v52 + 8);
      else
        v40 = 0LL;
      goto LABEL_62;
    case 2u:
      if ( (a7 & 1) != 0 )
        goto LABEL_15;
      if ( (a6 & 2) == 0 )
      {
        v30 = 3221225506LL;
        v31 = 1754LL;
        goto LABEL_110;
      }
      if ( a5 )
      {
        v31 = 1769LL;
        goto LABEL_109;
      }
      EfsData = EfsDeleteEfsData(a9, a11);
      goto LABEL_52;
  }
  v39 = v37 == 3;
LABEL_84:
  if ( !v39 )
  {
    v31 = 1932LL;
    goto LABEL_109;
  }
  if ( !a3 || *a4 < 4u )
  {
    EfsData = -1073741811;
    v47 = -1073741811;
    EfspTraceLogAssert(v28, 5LL, 1641LL, 3221225485LL);
    goto LABEL_111;
  }
  if ( (a5 & 2) == 0 )
  {
    EfsData = -1073741808;
    goto LABEL_111;
  }
  LOBYTE(v33) = v37 == 10;
  EfsData = EfsReadEfsData(a9, a11, v33, (unsigned int)&P, (__int64)&Size, (__int64)&v49);
  EfspReleaseFsCtlData(v53);
  if ( v49 != 0x10000 )
  {
    if ( v49 == 512 )
    {
      EfsData = -1073741167;
      goto LABEL_111;
    }
    if ( v49 != 4096 )
      goto LABEL_111;
    v31 = 1731LL;
LABEL_109:
    v30 = 3221225488LL;
    goto LABEL_110;
  }
  EfsData = 0;
  v47 = 0;
  v42 = Size;
  if ( (unsigned int)Size <= *a4 )
  {
    v43 = P;
    memmove(a3, P, (unsigned int)Size);
    *a4 = v42;
    ExFreePoolWithTag(v43, 0);
  }
  else
  {
    *a3 = Size;
    *a4 = 4;
    ExFreePoolWithTag(P, 0);
    EfsData = -1073741789;
    v47 = -1073741789;
  }
LABEL_111:
  EfspReleaseFsCtlData(v53);
  if ( EfsData < 0 && v54 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v29 && !*a26 )
    *v29 = 0;
  return (unsigned int)EfsData;
}
