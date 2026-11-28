/*
 * XREFs of NtOfsPutData @ 0x1C0110924
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0029AB4 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C010D070 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0252F68 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // r15
  char v8; // bl
  __int64 v9; // r12
  __int64 *v10; // r13
  signed __int64 v11; // rsi
  __int64 v12; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // r12d
  int v15; // r9d
  __int64 *v16; // r8
  int v17; // edx
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // r12
  __int64 v21; // rbx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rsi
  int v26; // ecx
  __int64 v27; // r9
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  __int64 v31; // r13
  __int64 *v32; // rbx
  LARGE_INTEGER v33; // rax
  void *v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rcx
  signed __int64 v37; // rcx
  int v38; // r8d
  signed __int64 v39; // rdx
  bool v40; // zf
  unsigned __int64 v41; // rax
  int v42; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v43; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v45; // [rsp+80h] [rbp-C8h]
  void *v46; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+90h] [rbp-B8h]
  signed __int64 v48; // [rsp+98h] [rbp-B0h]
  _QWORD v49[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v50; // [rsp+158h] [rbp+10h]
  unsigned int v51; // [rsp+158h] [rbp+10h]
  __int64 v52; // [rsp+160h] [rbp+18h] BYREF
  int v53; // [rsp+168h] [rbp+20h]

  v52 = a3;
  v5 = a4;
  v43 = 0;
  v8 = 1;
  v50 = 1;
  v9 = a4;
  v47 = a4;
  if ( a3 < 0 )
  {
    v43 = 1;
    v52 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v52 + a4);
    a3 = v52;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v21 = *(_QWORD *)(a2 + 176);
    v47 = v21;
    memset(v49, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v49)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885325, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06CDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2885325LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885325LL);
    }
    v23 = *(_QWORD *)(a2 + 168);
    if ( v49[6] )
      v24 = *(unsigned int *)(v49[4] + 16LL);
    else
      v24 = *(unsigned int *)(v23 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v23 + 96) + 48LL),
      v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v23 + 96) + 352LL),
      &v49[2]);
    v46 = (void *)v49[1];
    v25 = v49[0];
    LODWORD(Bcb) = LODWORD(v49[0]) - LODWORD(v49[1]);
    v26 = *(unsigned __int16 *)(v49[0] + 20LL);
    v27 = (unsigned int)(v26 + v52);
    v51 = v26 + v52;
    v28 = *(_QWORD *)(a2 + 168);
    v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 484LL);
    if ( v49[6] )
      v30 = *(unsigned int *)(v49[4] + 16LL);
    else
      v30 = *(unsigned int *)(v28 + 8);
    v31 = (unsigned int)v27;
    v42 = *(_DWORD *)(v21 + 352);
    v32 = a5;
    v33 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v47 + 48),
            (void *)v49[2],
            7,
            a5,
            v5,
            7,
            (__int64 *)(v49[0] + v27),
            v5,
            v30 << v29,
            LOWORD(v49[0]) - LOWORD(v49[1]),
            v27,
            v42);
    v34 = v46;
    *((LARGE_INTEGER *)v46 + 1) = v33;
    NtfsRestartChangeValue((__int64)v34, (unsigned int)Bcb, v51, v32, v5, 0);
    v36 = *(_QWORD *)(a2 + 264);
    if ( v36 )
    {
      LOBYTE(v35) = 1;
      CcCopyWriteEx(v36, &v52, (unsigned int)v5, v35, v25 + v31, 0LL);
    }
    v37 = v5 + v52;
    v52 = v37;
    if ( v37 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_95;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885388LL);
    v38 = *(_DWORD *)(a2 + 184);
    if ( (v38 & 0x20000) != 0 )
    {
      v39 = *(_QWORD *)(a2 + 448);
      if ( v39 < v52 )
      {
        v40 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_89;
      }
      v37 = v52;
      if ( *(_QWORD *)(a2 + 40) > v52 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v52 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v38 & 0x200) == 0 )
          {
LABEL_92:
            v41 = v52;
LABEL_93:
            *(_QWORD *)(a2 + 448) = v41;
            goto LABEL_94;
          }
          v40 = v39 == v52;
LABEL_89:
          if ( !v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885388LL);
          goto LABEL_92;
        }
        v37 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v37 < v39 )
        {
          if ( (v38 & 0x200) != 0 && v39 != v37 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885388LL);
          v41 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_93;
        }
      }
    }
LABEL_94:
    *(_QWORD *)(a2 + 40) = v52;
LABEL_95:
    NtfsCleanupAttributeContext(v37, v49);
    return;
  }
  v10 = 0LL;
  v11 = v5 + a3;
  Bcb = 0LL;
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v52;
  }
  while ( (_DWORD)v5 )
  {
    if ( v8 )
    {
      v13 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v48 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v9 - (unsigned int)v5;
      v48 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v9 - (_WORD)v5) & 0xFFF);
      if ( v14 >= (unsigned int)v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v10 = (__int64 *)((char *)a5 + v13 - a3);
      v49[12] = v10;
    }
    NtfsPinStream(a1, a2, v13, v14, &Bcb, &v46);
    if ( v50 && v46 < v10 && a5 )
    {
      v8 = 0;
      v50 = 0;
      v45 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( !v43 )
        v15 = v14;
      v16 = (__int64 *)v46;
      if ( v43 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        Bcb,
        8,
        v10,
        v14,
        8 * (v43 ^ 1),
        v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        (v13 & 0xFFF) + v14);
      if ( a5 )
        memmove(v46, v10, v14);
      else
        memset(v46, 0, v14);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LODWORD(v5) = v5 - v14;
      v53 = v5;
      v8 = v50;
    }
    a3 = v52;
    v9 = v47;
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_56;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885535LL);
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x20000) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_34;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v20 < v18 )
        {
          if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885535LL);
          *(_QWORD *)(a2 + 448) = v20;
        }
        goto LABEL_34;
      }
      if ( (v17 & 0x200) == 0 )
        goto LABEL_55;
      v19 = v18 == v11;
    }
    else
    {
      v19 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v19 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885535LL);
LABEL_55:
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_34:
  *(_QWORD *)(a2 + 40) = v11;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 8) |= 0x20000000u;
LABEL_56:
  if ( Bcb )
    CcUnpinData(Bcb);
}
