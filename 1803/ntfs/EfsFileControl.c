/*
 * XREFs of EfsFileControl @ 0x1C0224980
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0055BB8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     EfpsPerformAccessCheck @ 0x1C0224758 (EfpsPerformAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C02267CC (EfspHasTCBPrivilege.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C02268C8 (EfspOnlineEncryptionAccessCheck.c)
 *     EfspReleaseFsCtlData @ 0x1C0226904 (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C022695C (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C0228954 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C022A01C (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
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
        _BYTE *a23,
        _QWORD *a24)
{
  _BYTE *v26; // rsi
  NTSTATUS EfsData; // ebx
  int v28; // r8d
  __int64 v29; // r9
  int v30; // r15d
  unsigned int v31; // r13d
  unsigned int v32; // r14d
  bool v33; // zf
  int v34; // ecx
  char IsCryptoOffloadTurnedOffByOverride; // al
  bool v36; // zf
  __int64 v37; // rcx
  char v38; // bl
  int v39; // r14d
  PVOID v40; // r15
  char v42; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v43[3]; // [rsp+41h] [rbp-97h] BYREF
  int v44; // [rsp+44h] [rbp-94h]
  int v45; // [rsp+48h] [rbp-90h]
  int v46; // [rsp+4Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+50h] [rbp-88h] BYREF
  PVOID P; // [rsp+58h] [rbp-80h] BYREF
  __int64 v49; // [rsp+60h] [rbp-78h]
  _QWORD v50[14]; // [rsp+68h] [rbp-70h] BYREF
  char v51; // [rsp+E0h] [rbp+8h]

  LODWORD(Size) = 0;
  v46 = 0;
  memset(v50, 0, 0x30uLL);
  P = 0LL;
  v49 = 0LL;
  v42 = 0;
  v45 = 0;
  v43[0] = 0;
  v51 = 0;
  if ( !a1 || !byte_1C008BB5C )
  {
    v26 = a21;
    goto LABEL_101;
  }
  v26 = a21;
  if ( !a21 )
  {
LABEL_101:
    EfsData = -1073741808;
    goto LABEL_102;
  }
  *a21 = 0;
  if ( a16 )
    *a22 = 0;
  *a23 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
    goto LABEL_8;
  EfsData = EfspValidateAndParseFsctl(a1, a2, &v42, v50);
  if ( EfsData < 0 )
    goto LABEL_102;
  if ( v42 )
  {
    v49 = a1;
    *a21 = *(_BYTE *)(a1 + 6);
  }
  v30 = v50[1];
  v31 = v50[1] & 0xF77FFFFF;
  if ( a8 != 590039 )
  {
    v32 = HIDWORD(v50[0]);
    goto LABEL_22;
  }
  if ( (a7 & 1) != 0 )
  {
LABEL_14:
    EfsData = -1073741662;
    goto LABEL_102;
  }
  v32 = HIDWORD(v50[0]);
  if ( HIDWORD(v50[0]) )
  {
    if ( HIDWORD(v50[0]) == 1 )
      goto LABEL_22;
    v33 = HIDWORD(v50[0]) == 4;
  }
  else
  {
    v33 = LODWORD(v50[0]) == (v50[1] & 0x777FFFFF);
  }
  if ( !v33 )
    goto LABEL_101;
LABEL_22:
  if ( !*a21
    && !v32
    && SLODWORD(v50[1]) >= 0
    && (v50[1] & 0x800000) == 0
    && ((v50[1] & 0x8000000) != 0 && (v31 == 1 || v31 == 4) || v31 == 3) )
  {
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(v50[3] + 4LL), a20, v43);
      LOBYTE(v34) = v43[0];
      v45 = v34;
      if ( v43[0] == 1 )
      {
        IsCryptoOffloadTurnedOffByOverride = EfspIsCryptoOffloadTurnedOffByOverride();
        LOBYTE(v34) = v45;
        if ( IsCryptoOffloadTurnedOffByOverride == 1 )
          LOBYTE(v34) = 0;
      }
    }
    else
    {
      LOBYTE(v34) = v45;
    }
    *a21 = v34;
    if ( (_BYTE)v34 )
    {
      EfsData = EfspDevCryptoSetup(DeviceObject, 0);
      if ( EfsData < 0 )
        goto LABEL_102;
      v51 = 1;
    }
  }
  if ( v32 > 4 )
  {
    if ( v32 > 6 )
    {
      if ( v32 == 7 )
        goto LABEL_102;
      if ( v32 > 9 )
      {
        v36 = v32 == 10;
        goto LABEL_80;
      }
    }
    if ( a18 && *a18 )
    {
      EfsData = -1073741811;
      goto LABEL_102;
    }
    if ( (a7 & 1) != 0 )
      goto LABEL_14;
    if ( (a6 & 2) != 0
      || (unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, v32, v28, v30, a16) )
    {
      LOBYTE(v29) = a16;
      EfsData = EfsModifyEfsState(v32, a9, a11, v29);
      goto LABEL_49;
    }
LABEL_8:
    EfsData = -1073741790;
    goto LABEL_102;
  }
  if ( v32 == 4 )
  {
    if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
      goto LABEL_8;
    if ( v49 )
      v37 = *(_QWORD *)(v49 + 8);
    else
      v37 = 0LL;
LABEL_59:
    EfsData = SetEfsData((unsigned int)v50, a7, a9, a11, v37, (__int64)a23, (__int64)a24);
    goto LABEL_60;
  }
  if ( v32 )
  {
    if ( v32 != 1 )
    {
      if ( v32 != 2 )
      {
        v36 = v32 == 3;
LABEL_80:
        if ( v36 )
        {
          if ( !a3 || *a4 < 4u )
          {
            EfsData = -1073741811;
            v44 = -1073741811;
            goto LABEL_102;
          }
          if ( (a5 & 2) != 0 )
          {
            LOBYTE(v28) = v32 == 10;
            EfsData = EfsReadEfsData(a9, a11, v28, (unsigned int)&P, (__int64)&Size, (__int64)&v46);
            EfspReleaseFsCtlData(v50);
            if ( v46 == 0x10000 )
            {
              EfsData = 0;
              v44 = 0;
              v39 = Size;
              if ( (unsigned int)Size <= *a4 )
              {
                v40 = P;
                memmove(a3, P, (unsigned int)Size);
                *a4 = v39;
                ExFreePoolWithTag(v40, 0);
              }
              else
              {
                *a3 = Size;
                *a4 = 4;
                ExFreePoolWithTag(P, 0);
                EfsData = -1073741789;
                v44 = -1073741789;
              }
              goto LABEL_102;
            }
            if ( v46 == 512 )
            {
              EfsData = -1073741167;
              goto LABEL_102;
            }
            if ( v46 != 4096 )
              goto LABEL_102;
          }
        }
        goto LABEL_101;
      }
      if ( (a7 & 1) != 0 )
        goto LABEL_14;
      if ( (a6 & 2) != 0 )
      {
        if ( a5 )
          goto LABEL_101;
        EfsData = EfsDeleteEfsData(a9, a11);
LABEL_49:
        EfspReleaseFsCtlData(v50);
        goto LABEL_102;
      }
      goto LABEL_8;
    }
    if ( a19 || (v30 & 8) != 0 && (a5 & 2) == 0 || (v30 & 4) != 0 && (a5 & 1) == 0 )
    {
      *a23 = 1;
      goto LABEL_102;
    }
    if ( v49 )
      v37 = *(_QWORD *)(v49 + 8);
    else
      v37 = 0LL;
    goto LABEL_59;
  }
  if ( (a6 & 3) != 0 || (unsigned int)(LODWORD(v50[0]) - 3) <= 1 && v31 - 3 <= 1 && (a6 & 0x10) != 0 )
  {
    v38 = a16;
  }
  else
  {
    v38 = a16;
    if ( !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, 0, v28, v30, a16) )
      goto LABEL_8;
  }
  EfsData = EfsSetEncrypt((unsigned int)v50, a5, a9, a11, v38, (__int64)a18, (__int64)a22, (__int64)a24);
LABEL_60:
  EfspReleaseFsCtlData(v50);
  if ( *a21 && !*a24 )
    *a21 = 0;
LABEL_102:
  EfspReleaseFsCtlData(v50);
  if ( EfsData < 0 && v51 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v26 && !*a24 )
    *v26 = 0;
  return (unsigned int)EfsData;
}
