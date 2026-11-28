/*
 * XREFs of EfsFileControl @ 0x1C024E440
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005AB84 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     EfpsPerformAccessCheck @ 0x1C024E1FC (EfpsPerformAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C0250980 (EfspHasTCBPrivilege.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C0250AA0 (EfspOnlineEncryptionAccessCheck.c)
 *     EfspReleaseFsCtlData @ 0x1C0250ADC (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C0250B38 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C0252E78 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C02548A0 (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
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
        __int64 a20,
        _BYTE *a21,
        _BYTE *a22,
        __int64 a23,
        _BYTE *a24,
        _QWORD *a25)
{
  __int64 v27; // rcx
  _BYTE *v28; // rsi
  __int64 v29; // r9
  __int64 v30; // r8
  int v31; // edi
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r15d
  unsigned int v35; // r13d
  unsigned int v36; // r14d
  char IsCryptoOffloadTurnedOffByOverride; // al
  bool v38; // zf
  __int64 v39; // rcx
  char v40; // di
  int v41; // r14d
  PVOID v42; // r15
  char v44; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v45[3]; // [rsp+51h] [rbp-97h] BYREF
  int v46; // [rsp+54h] [rbp-94h]
  unsigned int v47; // [rsp+58h] [rbp-90h]
  int v48; // [rsp+5Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+60h] [rbp-88h] BYREF
  PVOID P; // [rsp+68h] [rbp-80h] BYREF
  __int64 v51; // [rsp+70h] [rbp-78h]
  _QWORD v52[14]; // [rsp+78h] [rbp-70h] BYREF
  char v53; // [rsp+F0h] [rbp+8h]

  LODWORD(Size) = 0;
  v48 = 0;
  memset(v52, 0, 0x30uLL);
  P = 0LL;
  v51 = 0LL;
  v44 = 0;
  v47 = 0;
  v45[0] = 0;
  v53 = 0;
  if ( !a1 || !byte_1C0094D04 )
  {
    v28 = a21;
LABEL_108:
    v30 = 1288LL;
    goto LABEL_109;
  }
  v28 = a21;
  if ( !a21 || !a23 )
    goto LABEL_108;
  *a21 = 0;
  if ( a16 )
    *a22 = 0;
  *a24 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
  {
    v29 = 3221225506LL;
    v30 = 1309LL;
LABEL_110:
    v31 = v29;
    EfspTraceLogAssert(v27, 5LL, v30, v29);
    goto LABEL_111;
  }
  v31 = EfspValidateAndParseFsctl(a1, a2, &v44, v52);
  if ( v31 < 0 )
    goto LABEL_111;
  if ( v44 )
  {
    v51 = a1;
    LOBYTE(v27) = *(_BYTE *)(a1 + 6);
    *a21 = v27;
  }
  v34 = v52[1];
  v35 = v52[1] & 0xF77FFFFF;
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_15:
      v31 = -1073741662;
      goto LABEL_111;
    }
    v36 = HIDWORD(v52[0]);
    if ( HIDWORD(v52[0]) )
    {
      if ( HIDWORD(v52[0]) != 1 && HIDWORD(v52[0]) != 4 )
      {
        v30 = 1382LL;
        goto LABEL_109;
      }
    }
    else if ( LODWORD(v52[0]) != (v52[1] & 0x777FFFFF) )
    {
      v30 = 1375LL;
      goto LABEL_109;
    }
  }
  else
  {
    v36 = HIDWORD(v52[0]);
  }
  if ( !*a21
    && !v36
    && SLODWORD(v52[1]) >= 0
    && (v52[1] & 0x800000) == 0
    && ((v52[1] & 0x8000000) != 0 && (v35 == 1 || v35 == 4) || v35 == 3) )
  {
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(v52[3] + 4LL), a20, v45);
      LOBYTE(v27) = v45[0];
      v47 = v27;
      if ( v45[0] == 1 )
      {
        IsCryptoOffloadTurnedOffByOverride = EfspIsCryptoOffloadTurnedOffByOverride();
        v27 = (unsigned __int8)v47;
        if ( IsCryptoOffloadTurnedOffByOverride == 1 )
          v27 = 0LL;
      }
    }
    else
    {
      v27 = v47;
    }
    *a21 = v27;
    if ( (_BYTE)v27 )
    {
      v31 = EfspDevCryptoSetup(DeviceObject, 0);
      if ( v31 < 0 )
        goto LABEL_111;
      v53 = 1;
    }
  }
  if ( v36 > 4 )
  {
    if ( v36 > 6 )
    {
      if ( v36 == 7 )
        goto LABEL_111;
      if ( v36 > 9 )
      {
        v38 = v36 == 10;
        goto LABEL_84;
      }
    }
    if ( a18 && *a18 )
    {
      v31 = -1073741811;
      goto LABEL_111;
    }
    if ( (a7 & 1) != 0 )
      goto LABEL_15;
    if ( (a6 & 2) == 0
      && !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, v36, v32, v34, a16) )
    {
      v29 = 3221225506LL;
      v30 = 1833LL;
      goto LABEL_110;
    }
    LOBYTE(v33) = a16;
    v31 = EfsModifyEfsState(v36, a9, a11, v33);
LABEL_52:
    EfspReleaseFsCtlData(v52);
    goto LABEL_111;
  }
  switch ( v36 )
  {
    case 4u:
      if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
      {
        v29 = 3221225506LL;
        v30 = 1869LL;
        goto LABEL_110;
      }
      if ( v51 )
        v39 = *(_QWORD *)(v51 + 8);
      else
        v39 = 0LL;
LABEL_62:
      v31 = SetEfsData((unsigned int)v52, a7, a5, a9, a11, v39, a23, (__int64)a24, (__int64)a25);
LABEL_63:
      EfspReleaseFsCtlData(v52);
      if ( *a21 && !*a25 )
        *a21 = 0;
      goto LABEL_111;
    case 0u:
      if ( (a6 & 3) != 0 || (unsigned int)(LODWORD(v52[0]) - 3) <= 1 && v35 - 3 <= 1 && (a6 & 0x10) != 0 )
      {
        v40 = a16;
      }
      else
      {
        v40 = a16;
        if ( !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, 0, v32, v34, a16) )
        {
          v29 = 3221225506LL;
          v30 = 1580LL;
          goto LABEL_110;
        }
      }
      v31 = EfsSetEncrypt((unsigned int)v52, a5, a9, a11, v40, (__int64)a18, (__int64)a22, a23, (__int64)a25);
      goto LABEL_63;
    case 1u:
      if ( a19 || (v34 & 8) != 0 && (a5 & 2) == 0 || (v34 & 4) != 0 && (a5 & 1) == 0 )
      {
        *a24 = 1;
        goto LABEL_111;
      }
      if ( v51 )
        v39 = *(_QWORD *)(v51 + 8);
      else
        v39 = 0LL;
      goto LABEL_62;
    case 2u:
      if ( (a7 & 1) != 0 )
        goto LABEL_15;
      if ( (a6 & 2) == 0 )
      {
        v29 = 3221225506LL;
        v30 = 1748LL;
        goto LABEL_110;
      }
      if ( a5 )
      {
        v30 = 1763LL;
        goto LABEL_109;
      }
      v31 = EfsDeleteEfsData(a9, a11);
      goto LABEL_52;
  }
  v38 = v36 == 3;
LABEL_84:
  if ( !v38 )
  {
    v30 = 1924LL;
    goto LABEL_109;
  }
  if ( !a3 || *a4 < 4u )
  {
    v31 = -1073741811;
    v46 = -1073741811;
    EfspTraceLogAssert(v27, 5LL, 1635LL, 3221225485LL);
    goto LABEL_111;
  }
  if ( (a5 & 2) == 0 )
  {
    v31 = -1073741808;
    goto LABEL_111;
  }
  LOBYTE(v32) = v36 == 10;
  v31 = EfsReadEfsData(a9, a11, v32, &P, &Size, &v48);
  EfspReleaseFsCtlData(v52);
  if ( v48 != 0x10000 )
  {
    if ( v48 == 512 )
    {
      v31 = -1073741167;
      goto LABEL_111;
    }
    if ( v48 != 4096 )
      goto LABEL_111;
    v30 = 1725LL;
LABEL_109:
    v29 = 3221225488LL;
    goto LABEL_110;
  }
  v31 = 0;
  v46 = 0;
  v41 = Size;
  if ( (unsigned int)Size <= *a4 )
  {
    v42 = P;
    memmove(a3, P, (unsigned int)Size);
    *a4 = v41;
    ExFreePoolWithTag(v42, 0);
  }
  else
  {
    *a3 = Size;
    *a4 = 4;
    ExFreePoolWithTag(P, 0);
    v31 = -1073741789;
    v46 = -1073741789;
  }
LABEL_111:
  EfspReleaseFsCtlData(v52);
  if ( v31 < 0 && v53 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v28 && !*a25 )
    *v28 = 0;
  return (unsigned int)v31;
}
