/*
 * XREFs of EfsOpenFile @ 0x1C025A600
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     EfsTriggerServiceStart @ 0x1C025872C (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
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
  int v23; // esi
  __int64 v24; // r8
  _BYTE *v25; // rax
  bool v26; // zf
  char v27; // al
  const GUID *v28; // r8
  const GUID *v29; // r9
  unsigned int v30; // eax
  int EfsStreamInfo; // eax
  __int64 v32; // rcx
  void ***v33; // rdi
  void ***v34; // rsi
  int v35; // [rsp+30h] [rbp-B8h] BYREF
  size_t Size; // [rsp+34h] [rbp-B4h] BYREF
  int v37; // [rsp+3Ch] [rbp-ACh]
  unsigned int v38; // [rsp+40h] [rbp-A8h] BYREF
  void *v39; // [rsp+48h] [rbp-A0h] BYREF
  int v40; // [rsp+50h] [rbp-98h]
  int v41; // [rsp+54h] [rbp-94h]
  void ***v42; // [rsp+58h] [rbp-90h]
  void **v43; // [rsp+60h] [rbp-88h]
  __int64 v44; // [rsp+68h] [rbp-80h]
  __int64 v45; // [rsp+70h] [rbp-78h]
  __int64 v46; // [rsp+78h] [rbp-70h]
  __int64 v47; // [rsp+80h] [rbp-68h]
  char pData[32]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int *v49; // [rsp+A8h] [rbp-40h]
  int v50; // [rsp+B0h] [rbp-38h]
  int v51; // [rsp+B4h] [rbp-34h]

  v37 = a4;
  v47 = a3;
  v46 = a1;
  v45 = a6;
  v42 = a10;
  v44 = (__int64)a10;
  EfsData = 0;
  v38 = 0;
  Size = 0LL;
  v13 = 0LL;
  v39 = 0LL;
  v14 = 0;
  v15 = 0;
  v35 = 0;
  LOBYTE(v40) = 0;
  if ( !byte_1C0093C84 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
    v37 = a4 | 0x100;
  v17 = (void **)ExAllocateFromNPagedLookasideList(&Lookaside);
  *v42 = v17;
  if ( !v17 )
    return 3221225626LL;
  v43 = v17;
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  switch ( v37 & 0xF )
  {
    case 1:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741823;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, 0, (unsigned int)&v39, (__int64)&Size, (__int64)&Size + 4);
        v41 = EfsData;
        v30 = Size;
        v13 = v39;
        v14 = HIDWORD(Size);
      }
      else
      {
        v30 = v38;
      }
      if ( EfsData >= 0 && v14 == 0x10000 )
      {
        v17[2] = v13;
        v13 = 0LL;
        EfsStreamInfo = EfsGetEfsStreamInfo(v17[2], v30, 1, &v35, 4);
        EfsData = EfsStreamInfo;
        if ( EfsStreamInfo >= 0 )
        {
          v15 = v35;
          *((_DWORD *)v17 + 7) = v35;
        }
        else
        {
          EfspTraceLogAssert(v32, 5LL, 840LL, (unsigned int)EfsStreamInfo);
          EfsData = -1073741790;
          v15 = v35;
        }
      }
      break;
    case 2:
      EfsData = EfsReadEfsData(v46, a6, 0, (unsigned int)&v39, (__int64)&Size, (__int64)&Size + 4);
      if ( HIDWORD(Size) != 0x10000 )
      {
        if ( (unsigned int)dword_1C008E1B0 > 5
          && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
        {
          v38 = (unsigned int)v29;
          v49 = &v38;
          v50 = 4;
          v51 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&dword_1C008E1B0,
            &unk_1C0069384,
            v28,
            v29,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v13 = v39;
        break;
      }
      v17[1] = v39;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      *(_DWORD *)v17 = *a9 != 0LL ? 536870916 : 1073741828;
      v21 = EfsGetEfsStreamInfo(v17[1], (unsigned int)Size, 1, &v35, 4);
      EfsData = v21;
      if ( v21 < 0 )
      {
        EfspTraceLogAssert(v22, 5LL, 716LL, (unsigned int)v21);
        EfsData = -1073741790;
        v15 = v35;
        v23 = v37;
        goto LABEL_31;
      }
      v15 = v35;
      *((_DWORD *)v17 + 6) = v35;
      v23 = v37;
      if ( (v37 & 0x400) == 0 )
      {
        if ( (v37 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_31;
          v24 = 731LL;
          goto LABEL_30;
        }
        if ( v15 == 3 && (v37 & 0x200) == 0 )
        {
          v24 = 735LL;
LABEL_30:
          EfsData = -1073741790;
          EfspTraceLogAssert(v22, 5LL, v24, 3221225506LL);
        }
      }
LABEL_31:
      if ( (v23 & 0x10000) != 0 )
      {
        if ( (unsigned int)(v15 - 1) <= 1 && (v25 = v17[1], *((_DWORD *)v25 + 1) == 1) )
        {
          v26 = (v25[14] & 2) == 0;
          v27 = v40;
          if ( !v26 )
            v27 = 1;
        }
        else
        {
          v27 = v40;
        }
        if ( v27 )
          *(_DWORD *)v17 = 0;
        else
          *(_DWORD *)v17 |= 0x80000000;
      }
      break;
    case 4:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, v45, 0, (unsigned int)&v39, (__int64)&Size, (__int64)&Size + 4);
        v41 = EfsData;
        v18 = Size;
        v13 = v39;
        v14 = HIDWORD(Size);
      }
      else
      {
        v18 = v38;
      }
      if ( EfsData >= 0 && v14 == 0x10000 )
      {
        v17[2] = v13;
        v13 = 0LL;
        v19 = EfsGetEfsStreamInfo(v17[2], v18, 1, &v35, 4);
        EfsData = v19;
        if ( v19 >= 0 )
        {
          v15 = v35;
          *((_DWORD *)v17 + 7) = v35;
        }
        else
        {
          EfspTraceLogAssert(v20, 5LL, 907LL, (unsigned int)v19);
          EfsData = -1073741790;
          v15 = v35;
        }
      }
      break;
  }
  if ( (v37 & 5) != 0 && (*(_WORD *)(v47 + 24) & 4) != 0 && v15 != 3 )
  {
    v33 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v33 = 0LL;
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
    v34 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v34 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
