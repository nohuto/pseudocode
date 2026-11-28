/*
 * XREFs of EfsFileControl @ 0x1C0284F80
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     EfspDevCryptoSetup @ 0x1C005FEC8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0060BB4 (EfspCanOffloadCrypto.c)
 *     EfpsPerformAccessCheck @ 0x1C0284D24 (EfpsPerformAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C028756C (EfspHasTCBPrivilege.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C028768C (EfspOnlineEncryptionAccessCheck.c)
 *     EfspReleaseFsCtlData @ 0x1C02876CC (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C028772C (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C02899B4 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C028B448 (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C970 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        PDEVICE_OBJECT a1,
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
        bool *a22,
        _BYTE *a23,
        __int64 a24,
        _BYTE *a25,
        _QWORD *a26)
{
  PDEVICE_OBJECT v27; // r15
  bool v28; // r13
  bool *v29; // rsi
  __int64 v30; // r9
  __int64 v31; // r8
  int EfsData; // edi
  int v33; // r8d
  unsigned int v34; // r14d
  __int64 v35; // r9
  unsigned int v36; // r15d
  bool v37; // zf
  __int64 v38; // rcx
  char v39; // di
  int v40; // r14d
  void *v41; // r15
  char v43; // [rsp+60h] [rbp-88h] BYREF
  bool v44[3]; // [rsp+61h] [rbp-87h] BYREF
  int v45; // [rsp+64h] [rbp-84h]
  int v46; // [rsp+68h] [rbp-80h] BYREF
  _DWORD Size[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  __int128 v48; // [rsp+78h] [rbp-70h] BYREF
  __int128 v49; // [rsp+88h] [rbp-60h]
  __int128 v50; // [rsp+98h] [rbp-50h]
  PDEVICE_OBJECT v51; // [rsp+A8h] [rbp-40h]
  char v52; // [rsp+F0h] [rbp+8h]

  v27 = a1;
  memset(Size, 0, sizeof(Size));
  v46 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v43 = 0;
  v28 = 0;
  v44[0] = 0;
  v52 = 0;
  if ( !a1 || !byte_1C00AECC4 )
  {
    v29 = a22;
LABEL_105:
    v31 = 1292LL;
    goto LABEL_106;
  }
  v29 = a22;
  if ( !a22 || !a24 )
    goto LABEL_105;
  *a22 = 0;
  if ( a16 )
    *a23 = 0;
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
  {
    v30 = 3221225506LL;
    v31 = 1313LL;
LABEL_107:
    EfsData = v30;
    EfspTraceLogAssert(a1, 5LL, v31, v30);
    goto LABEL_108;
  }
  EfsData = EfspValidateAndParseFsctl(v27, a2, &v43, &v48);
  if ( EfsData < 0 )
    goto LABEL_108;
  v34 = DWORD1(v48);
  if ( v43 )
  {
    v51 = v27;
    LOBYTE(a1) = *((_BYTE *)v27 + 6);
    *a22 = (char)a1;
  }
  v35 = DWORD2(v48);
  v36 = DWORD2(v48) & 0xF77FFFFF;
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_15:
      EfsData = -1073741662;
      goto LABEL_108;
    }
    if ( v34 )
    {
      if ( v34 != 1 && v34 != 4 )
      {
        v31 = 1386LL;
        goto LABEL_106;
      }
    }
    else if ( (_DWORD)v48 != (DWORD2(v48) & 0x777FFFFF) )
    {
      v31 = 1379LL;
      goto LABEL_106;
    }
  }
  if ( !*a22
    && !v34
    && (SDWORD2(v48) & 0x80000000) == 0
    && (DWORD2(v48) & 0x800000) == 0
    && ((DWORD2(v48) & 0x8000000) != 0 && (v36 == 1 || v36 == 4) || v36 == 3) )
  {
    a1 = DeviceObject;
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(*((_QWORD *)&v49 + 1) + 4LL), a21, v44);
      v28 = v44[0];
      if ( v44[0] )
        v28 = (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() != 1;
      v35 = DWORD2(v48);
    }
    *a22 = v28;
    if ( v28 )
    {
      EfsData = EfspDevCryptoSetup(DeviceObject, 0);
      if ( EfsData < 0 )
        goto LABEL_108;
      v52 = 1;
      v35 = DWORD2(v48);
    }
  }
  if ( v34 > 4 )
  {
    if ( v34 > 6 )
    {
      if ( v34 == 7 )
        goto LABEL_108;
      if ( v34 > 9 )
      {
        v37 = v34 == 10;
        goto LABEL_81;
      }
    }
    if ( a18 && *a18 )
    {
      EfsData = -1073741811;
      goto LABEL_108;
    }
    if ( (a7 & 1) != 0 )
      goto LABEL_15;
    if ( (a6 & 2) == 0
      && !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, v34, v33, v35, a16) )
    {
      v30 = 3221225506LL;
      v31 = 1839LL;
      goto LABEL_107;
    }
    LOBYTE(v35) = a16;
    EfsData = EfsModifyEfsState(v34, a9, a11, v35);
LABEL_49:
    EfspReleaseFsCtlData(&v48);
    goto LABEL_108;
  }
  switch ( v34 )
  {
    case 4u:
      if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
      {
        v30 = 3221225506LL;
        v31 = 1875LL;
        goto LABEL_107;
      }
      if ( v51 )
        v38 = *((_QWORD *)v51 + 1);
      else
        v38 = 0LL;
LABEL_59:
      EfsData = SetEfsData(
                  (unsigned int)&v48,
                  a7,
                  a5,
                  a9,
                  a11,
                  v38,
                  a20,
                  (__int64)DeviceObject,
                  a24,
                  (__int64)a25,
                  (__int64)a26);
LABEL_60:
      EfspReleaseFsCtlData(&v48);
      if ( *a22 && !*a26 )
        *a22 = 0;
      goto LABEL_108;
    case 0u:
      if ( (a6 & 3) != 0 || (unsigned int)(v48 - 3) <= 1 && v36 - 3 <= 1 && (a6 & 0x10) != 0 )
      {
        v39 = a16;
      }
      else
      {
        v39 = a16;
        if ( !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, 0, v33, v35, a16) )
        {
          v30 = 3221225506LL;
          v31 = 1586LL;
          goto LABEL_107;
        }
      }
      EfsData = EfsSetEncrypt((unsigned int)&v48, a5, a9, a11, v39, (__int64)a18, (__int64)a23, a24, (__int64)a26);
      goto LABEL_60;
    case 1u:
      if ( a19 || (v35 & 8) != 0 && (a5 & 2) == 0 || (v35 & 4) != 0 && (a5 & 1) == 0 )
      {
        *a25 = 1;
        goto LABEL_108;
      }
      if ( v51 )
        v38 = *((_QWORD *)v51 + 1);
      else
        v38 = 0LL;
      goto LABEL_59;
    case 2u:
      if ( (a7 & 1) != 0 )
        goto LABEL_15;
      if ( (a6 & 2) == 0 )
      {
        v30 = 3221225506LL;
        v31 = 1754LL;
        goto LABEL_107;
      }
      if ( a5 )
      {
        v31 = 1769LL;
        goto LABEL_106;
      }
      EfsData = EfsDeleteEfsData(a9, a11);
      goto LABEL_49;
  }
  v37 = v34 == 3;
LABEL_81:
  if ( !v37 )
  {
    v31 = 1932LL;
    goto LABEL_106;
  }
  if ( !a3 || *a4 < 4u )
  {
    EfsData = -1073741811;
    v45 = -1073741811;
    EfspTraceLogAssert(a1, 5LL, 1641LL, 3221225485LL);
    goto LABEL_108;
  }
  if ( (a5 & 2) == 0 )
  {
    EfsData = -1073741808;
    goto LABEL_108;
  }
  LOBYTE(v33) = v34 == 10;
  EfsData = EfsReadEfsData(a9, a11, v33, (unsigned int)&Size[1], (__int64)Size, (__int64)&v46);
  EfspReleaseFsCtlData(&v48);
  if ( v46 != 0x10000 )
  {
    if ( v46 == 512 )
    {
      EfsData = -1073741167;
      goto LABEL_108;
    }
    if ( v46 != 4096 )
      goto LABEL_108;
    v31 = 1731LL;
LABEL_106:
    v30 = 3221225488LL;
    goto LABEL_107;
  }
  EfsData = 0;
  v45 = 0;
  v40 = Size[0];
  if ( Size[0] <= *a4 )
  {
    v41 = *(void **)&Size[1];
    memmove(a3, *(const void **)&Size[1], Size[0]);
    *a4 = v40;
    ExFreePoolWithTag(v41, 0);
  }
  else
  {
    *a3 = Size[0];
    *a4 = 4;
    ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
    EfsData = -1073741789;
    v45 = -1073741789;
  }
LABEL_108:
  EfspReleaseFsCtlData(&v48);
  if ( EfsData < 0 && v52 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v29 && !*a26 )
    *v29 = 0;
  return (unsigned int)EfsData;
}
