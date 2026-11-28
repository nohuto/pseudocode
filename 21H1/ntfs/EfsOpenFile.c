/*
 * XREFs of EfsOpenFile @ 0x1C02862A0
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     EfsTriggerServiceStart @ 0x1C0284408 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9,
        void ***a10)
{
  int v10; // esi
  int EfsData; // edi
  void *v13; // r12
  int v14; // r13d
  int v15; // r14d
  void **v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  _BYTE *v24; // rax
  bool v25; // zf
  char v26; // al
  unsigned int v27; // r9d
  unsigned int v28; // eax
  int EfsStreamInfo; // eax
  __int64 v30; // rcx
  void ***v31; // rdi
  void ***v32; // rsi
  int v33; // [rsp+30h] [rbp-B8h] BYREF
  size_t Size; // [rsp+34h] [rbp-B4h] BYREF
  unsigned int v35; // [rsp+3Ch] [rbp-ACh] BYREF
  void *v36; // [rsp+40h] [rbp-A8h] BYREF
  int v37; // [rsp+48h] [rbp-A0h]
  int v38; // [rsp+4Ch] [rbp-9Ch]
  int v39; // [rsp+50h] [rbp-98h]
  __int64 v40; // [rsp+58h] [rbp-90h]
  void ***v41; // [rsp+60h] [rbp-88h]
  void **v42; // [rsp+68h] [rbp-80h]
  __int64 v43; // [rsp+70h] [rbp-78h]
  __int64 v44; // [rsp+78h] [rbp-70h]
  __int64 v45; // [rsp+80h] [rbp-68h]
  char v46[32]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int *v47; // [rsp+A8h] [rbp-40h]
  int v48; // [rsp+B0h] [rbp-38h]
  int v49; // [rsp+B4h] [rbp-34h]

  v10 = a4;
  v38 = a4;
  v45 = a3;
  v44 = a1;
  v40 = a6;
  v41 = a10;
  v43 = (__int64)a10;
  EfsData = 0;
  v35 = 0;
  Size = 0LL;
  v13 = 0LL;
  v36 = 0LL;
  v14 = 0;
  v15 = 0;
  v33 = 0;
  LOBYTE(v37) = 0;
  if ( !byte_1C00AECC4 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
  {
    v10 |= 0x100u;
    v38 = v10;
  }
  v17 = (void **)ExAllocateFromNPagedLookasideList(&Lookaside);
  *v41 = v17;
  if ( !v17 )
    return 3221225626LL;
  v42 = v17;
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  if ( (v10 & 0xF) == 1 )
  {
    v17[1] = 0LL;
    *(_DWORD *)v17 = -1073741823;
    if ( a2 )
    {
      EfsData = EfsReadEfsData(a2, v40, 0, (unsigned int)&v36, (__int64)&Size, (__int64)&Size + 4);
      v39 = EfsData;
      v28 = Size;
      v13 = v36;
      v14 = HIDWORD(Size);
    }
    else
    {
      v28 = v35;
    }
    if ( EfsData >= 0 && v14 == 0x10000 )
    {
      v17[2] = v13;
      v13 = 0LL;
      EfsStreamInfo = EfsGetEfsStreamInfo(v17[2], v28, 1, &v33, 4);
      EfsData = EfsStreamInfo;
      if ( EfsStreamInfo >= 0 )
      {
        v15 = v33;
        *((_DWORD *)v17 + 7) = v33;
      }
      else
      {
        EfspTraceLogAssert(v30, 5LL, 840LL, (unsigned int)EfsStreamInfo);
        EfsData = -1073741790;
        v15 = v33;
      }
    }
  }
  else
  {
    if ( (v10 & 0xF) != 2 )
    {
      if ( (v10 & 0xF) == 4 )
      {
        v17[1] = 0LL;
        *(_DWORD *)v17 = -1073741822;
        if ( a2 )
        {
          EfsData = EfsReadEfsData(a2, v40, 0, (unsigned int)&v36, (__int64)&Size, (__int64)&Size + 4);
          v39 = EfsData;
          v18 = Size;
          v13 = v36;
          v14 = HIDWORD(Size);
        }
        else
        {
          v18 = v35;
        }
        if ( EfsData >= 0 && v14 == 0x10000 )
        {
          v17[2] = v13;
          v13 = 0LL;
          v19 = EfsGetEfsStreamInfo(v17[2], v18, 1, &v33, 4);
          EfsData = v19;
          if ( v19 >= 0 )
          {
            v15 = v33;
            *((_DWORD *)v17 + 7) = v33;
          }
          else
          {
            EfspTraceLogAssert(v20, 5LL, 907LL, (unsigned int)v19);
            EfsData = -1073741790;
            v15 = v33;
          }
        }
      }
      goto LABEL_52;
    }
    EfsData = EfsReadEfsData(v44, v40, 0, (unsigned int)&v36, (__int64)&Size, (__int64)&Size + 4);
    if ( HIDWORD(Size) == 0x10000 )
    {
      v17[1] = v36;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      *(_DWORD *)v17 = *a9 != 0LL ? 536870916 : 1073741828;
      v21 = EfsGetEfsStreamInfo(v17[1], (unsigned int)Size, 1, &v33, 4);
      EfsData = v21;
      if ( v21 < 0 )
      {
        EfspTraceLogAssert(v22, 5LL, 716LL, (unsigned int)v21);
        EfsData = -1073741790;
        v15 = v33;
        goto LABEL_30;
      }
      v15 = v33;
      *((_DWORD *)v17 + 6) = v33;
      if ( (v10 & 0x400) == 0 )
      {
        if ( (v10 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_30;
          v23 = 731LL;
          goto LABEL_29;
        }
        if ( v15 == 3 && (v10 & 0x200) == 0 )
        {
          v23 = 735LL;
LABEL_29:
          EfsData = -1073741790;
          EfspTraceLogAssert(v22, 5LL, v23, 3221225506LL);
        }
      }
LABEL_30:
      if ( (v10 & 0x10000) != 0 )
      {
        if ( (unsigned int)(v15 - 1) <= 1 && (v24 = v17[1], *((_DWORD *)v24 + 1) == 1) )
        {
          v25 = (v24[14] & 2) == 0;
          v26 = v37;
          if ( !v25 )
            v26 = 1;
        }
        else
        {
          v26 = v37;
        }
        if ( v26 )
          *(_DWORD *)v17 = 0;
        else
          *(_DWORD *)v17 |= 0x80000000;
      }
      goto LABEL_52;
    }
    if ( (unsigned int)dword_1C00951B0 > 5 && tlgKeywordOn((__int64)&dword_1C00951B0, 0x200000000000LL) )
    {
      v35 = v27;
      v47 = &v35;
      v48 = 4;
      v49 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00951B0,
        (unsigned __int8 *)dword_1C006F73D,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v46);
    }
    v13 = v36;
  }
LABEL_52:
  if ( (v38 & 5) != 0 && (*(_WORD *)(v45 + 24) & 4) != 0 && v15 != 3 )
  {
    v31 = v41;
    if ( *v41 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v31 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v17 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 )
  {
    v32 = v41;
    if ( *v41 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v32 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
