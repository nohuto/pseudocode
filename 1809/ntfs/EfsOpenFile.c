/*
 * XREFs of EfsOpenFile @ 0x1C024F6D0
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C024D8E0 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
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
        _QWORD *a10)
{
  int v12; // edi
  unsigned int v13; // esi
  void *v14; // r15
  int v15; // r13d
  int v16; // r14d
  _DWORD *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // r8
  __int64 v25; // rax
  bool v26; // zf
  char v27; // al
  const GUID *v28; // r8
  const GUID *v29; // r9
  int EfsStreamInfo; // eax
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  _QWORD *v33; // rsi
  int v34; // [rsp+30h] [rbp-B8h] BYREF
  int v35; // [rsp+34h] [rbp-B4h] BYREF
  unsigned int Size; // [rsp+38h] [rbp-B0h] BYREF
  int Size_4; // [rsp+3Ch] [rbp-ACh]
  int v38; // [rsp+40h] [rbp-A8h] BYREF
  void *v39; // [rsp+48h] [rbp-A0h] BYREF
  int v40; // [rsp+50h] [rbp-98h]
  __int64 v41; // [rsp+58h] [rbp-90h]
  _QWORD *v42; // [rsp+60h] [rbp-88h]
  _DWORD *v43; // [rsp+68h] [rbp-80h]
  __int64 v44; // [rsp+70h] [rbp-78h]
  __int64 v45; // [rsp+78h] [rbp-70h]
  __int64 v46; // [rsp+80h] [rbp-68h]
  _BYTE pData[32]; // [rsp+88h] [rbp-60h] BYREF
  int *v48; // [rsp+A8h] [rbp-40h]
  int v49; // [rsp+B0h] [rbp-38h]
  int v50; // [rsp+B4h] [rbp-34h]

  Size_4 = a4;
  v46 = a3;
  v45 = a1;
  v41 = a6;
  v42 = a10;
  v44 = (__int64)a10;
  v12 = 0;
  v13 = 0;
  Size = 0;
  v14 = 0LL;
  v39 = 0LL;
  v15 = 0;
  v35 = 0;
  v16 = 0;
  v34 = 0;
  LOBYTE(v38) = 0;
  if ( !byte_1C0094D04 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
    Size_4 = a4 | 0x100;
  v18 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v42 = v18;
  if ( !v18 )
    return 3221225626LL;
  v43 = v18;
  memset(v18, 0, 0x20uLL);
  *v18 = 0;
  v18[1] = a5;
  if ( (Size_4 & 0xF) == 1 )
  {
    *((_QWORD *)v18 + 1) = 0LL;
    *v18 = -1073741823;
    if ( a2 )
    {
      v12 = EfsReadEfsData(a2, v41, 0LL, &v39, &Size, &v35);
      v40 = v12;
      v14 = v39;
      v15 = v35;
      v13 = Size;
    }
    if ( v12 >= 0 && v15 == 0x10000 )
    {
      *((_QWORD *)v18 + 2) = v14;
      v14 = 0LL;
      EfsStreamInfo = EfsGetEfsStreamInfo(*((void **)v18 + 2), v13, 1, &v34, 4);
      v12 = EfsStreamInfo;
      if ( EfsStreamInfo >= 0 )
      {
        v16 = v34;
        v18[7] = v34;
      }
      else
      {
        EfspTraceLogAssert(v31, 5LL, 840LL, (unsigned int)EfsStreamInfo);
        v12 = -1073741790;
        v16 = v34;
      }
    }
  }
  else
  {
    if ( (Size_4 & 0xF) != 2 )
    {
      if ( (Size_4 & 0xF) == 4 )
      {
        *((_QWORD *)v18 + 1) = 0LL;
        *v18 = -1073741822;
        if ( a2 )
        {
          v12 = EfsReadEfsData(a2, v41, 0LL, &v39, &Size, &v35);
          v40 = v12;
          v14 = v39;
          v15 = v35;
        }
        if ( v12 >= 0 && v15 == 0x10000 )
        {
          *((_QWORD *)v18 + 2) = v14;
          v14 = 0LL;
          v19 = EfsGetEfsStreamInfo(*((void **)v18 + 2), Size, 1, &v34, 4);
          v12 = v19;
          if ( v19 >= 0 )
          {
            v16 = v34;
            v18[7] = v34;
          }
          else
          {
            EfspTraceLogAssert(v20, 5LL, 907LL, (unsigned int)v19);
            v12 = -1073741790;
            v16 = v34;
          }
        }
      }
      goto LABEL_50;
    }
    v12 = EfsReadEfsData(v45, v41, 0LL, &v39, &Size, &v35);
    if ( v35 == 0x10000 )
    {
      *((_QWORD *)v18 + 1) = v39;
      v14 = 0LL;
      *v18 = 4;
      *v18 = *a9 != 0LL ? 536870916 : 1073741828;
      v21 = EfsGetEfsStreamInfo(*((void **)v18 + 1), Size, 1, &v34, 4);
      v12 = v21;
      if ( v21 < 0 )
      {
        EfspTraceLogAssert(v22, 5LL, 716LL, (unsigned int)v21);
        v12 = -1073741790;
        v16 = v34;
        v23 = Size_4;
        goto LABEL_29;
      }
      v16 = v34;
      v18[6] = v34;
      v23 = Size_4;
      if ( (Size_4 & 0x400) == 0 )
      {
        if ( (Size_4 & 0x100) != 0 )
        {
          if ( v16 == 3 )
            goto LABEL_29;
          v24 = 731LL;
          goto LABEL_28;
        }
        if ( v16 == 3 && (Size_4 & 0x200) == 0 )
        {
          v24 = 735LL;
LABEL_28:
          v12 = -1073741790;
          EfspTraceLogAssert(v22, 5LL, v24, 3221225506LL);
        }
      }
LABEL_29:
      if ( (v23 & 0x10000) != 0 )
      {
        if ( (unsigned int)(v16 - 1) <= 1 && (v25 = *((_QWORD *)v18 + 1), *(_DWORD *)(v25 + 4) == 1) )
        {
          v26 = (*(_BYTE *)(v25 + 14) & 2) == 0;
          v27 = v38;
          if ( !v26 )
            v27 = 1;
        }
        else
        {
          v27 = v38;
        }
        if ( v27 )
          *v18 = 0;
        else
          *v18 |= 0x80000000;
      }
      goto LABEL_50;
    }
    if ( (unsigned int)dword_1C008F1E8 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      v38 = (int)v29;
      v48 = &v38;
      v49 = 4;
      v50 = 0;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A0F9, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v14 = v39;
  }
LABEL_50:
  if ( (Size_4 & 5) != 0 && (*(_WORD *)(v46 + 24) & 4) != 0 && v16 != 3 )
  {
    v32 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *v32 = 0LL;
    }
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
    return 0LL;
  }
  if ( *v18 && v16 != 3 )
    EfsTriggerServiceStart();
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( v12 < 0 )
  {
    v33 = v42;
    if ( *v42 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *v33 = 0LL;
    }
  }
  return (unsigned int)v12;
}
