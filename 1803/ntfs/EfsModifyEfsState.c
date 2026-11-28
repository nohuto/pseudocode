/*
 * XREFs of EfsModifyEfsState @ 0x1C0229294
 * Callers:
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0221320 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022869C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C022A5E0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  int EfsData; // ebx
  char v9; // r9
  char v10; // r8
  size_t v11; // rdx
  _OWORD *v12; // rcx
  unsigned int v13; // edi
  void *v14; // rsi
  __int64 v15; // r8
  _DWORD Size[3]; // [rsp+54h] [rbp-94h] BYREF
  __int64 v18; // [rsp+60h] [rbp-88h] BYREF
  void *Src; // [rsp+68h] [rbp-80h] BYREF
  PVOID v20; // [rsp+70h] [rbp-78h] BYREF
  int v21; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v22; // [rsp+7Ch] [rbp-6Ch] BYREF
  __int16 *v23; // [rsp+80h] [rbp-68h] BYREF
  __int64 v24; // [rsp+88h] [rbp-60h] BYREF
  PVOID P; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v26[6]; // [rsp+98h] [rbp-50h] BYREF

  v23 = 0LL;
  P = 0LL;
  v22 = 0;
  v21 = 0;
  Src = 0LL;
  memset(Size, 0, sizeof(Size));
  v20 = 0LL;
  LODWORD(v18) = 0;
  v24 = 0LL;
  memset(v26, 0, sizeof(v26));
  EfsData = EfsReadEfsData(a2, a3, 0, (unsigned int)&P, (__int64)&v22, (__int64)&v21);
  if ( EfsData >= 0 )
  {
    if ( v21 != 0x10000 )
    {
      EfsData = -1073741595;
      goto LABEL_35;
    }
    EfsData = EfspGetEfsStreamForWrite(P, v22, &Src, Size);
    if ( EfsData >= 0 )
    {
      if ( a1 != 5 )
      {
        if ( a1 == 6 )
        {
          Size[1] = 1;
          LOBYTE(Size[2]) = 0;
          goto LABEL_30;
        }
        if ( a1 == 8 )
        {
          if ( a4 )
          {
            EfsData = EfsGetEfsStreamInfo(Src, Size[0], 11, &Size[1], 8);
            if ( EfsData < 0 )
              goto LABEL_35;
            if ( Size[1] != 1 )
            {
              Size[1] = 1;
              LOBYTE(Size[2]) = 2;
              v9 = 0;
              v10 = 1;
              v11 = Size[0];
              v12 = Src;
LABEL_28:
              EfsData = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v12, v11, v10, v9, &v20, &v18);
              if ( EfsData < 0 )
                goto LABEL_35;
              Src = v20;
              Size[0] = v18;
              goto LABEL_30;
            }
            if ( (Size[2] & 2) != 0 )
              goto LABEL_35;
          }
LABEL_11:
          EfsData = -1073741808;
          goto LABEL_35;
        }
        if ( a1 != 9 )
        {
          EfsData = -1073741811;
          goto LABEL_35;
        }
      }
      Size[1] = 0;
      LOBYTE(Size[2]) = 0;
      if ( a1 == 9 )
      {
        if ( a4 )
        {
          v13 = Size[0];
          v14 = Src;
          EfsData = EfsGetEfsStreamInfo(Src, Size[0], 11, &v24, 8);
          if ( EfsData < 0 || !(_DWORD)v24 && (v24 & 0x300000000LL) == 0 )
            goto LABEL_35;
          if ( (_DWORD)v24 == 1 && (v24 & 0x100000000LL) != 0 )
          {
            EfsData = EfsGetEfsStreamInfo(v14, v13, (int)v24 + 9, v26, 48);
            if ( EfsData < 0 )
              goto LABEL_35;
            if ( (*(_BYTE *)(v26[1] + 12LL) & 1) == 0 )
            {
              v9 = 1;
              v10 = 0;
              v11 = v13;
              v12 = v14;
              goto LABEL_28;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_30:
      EfsData = EfsSetEfsStreamInfo(Src, Size[0], 11, (__int64)&Size[1], 8);
      if ( EfsData >= 0 )
      {
        EfsData = NtOfsCreateAttributeEx(a3, a2, &DestinationString, 0x100u, 2, 1, &v23);
        if ( EfsData >= 0 )
        {
          if ( v20 )
            NtOfsSetLength(a3, (__int64)v23, Size[0]);
          NtOfsPutData(a3, (__int64)v23, 0LL, Size[0], (__int64 *)Src);
          NtOfsFlushAttribute(a3, (__int64)v23, 0);
          NtOfsMarkFileModified(a3, a2, v15, 0x40000u);
        }
      }
    }
  }
LABEL_35:
  if ( v23 )
    NtfsDecrementCloseCounts(a3, (__int64)v23, 0, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v20 )
    ExFreePoolWithTag(v20, 0);
  return (unsigned int)EfsData;
}
