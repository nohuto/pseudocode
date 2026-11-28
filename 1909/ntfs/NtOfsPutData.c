/*
 * XREFs of NtOfsPutData @ 0x1C00C2690
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002A638 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B1A0 (EfsResetStreamTransition.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C203C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02187A4 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C025A7E0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C025D80C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025D994 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E248 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsRestartChangeValue @ 0x1C013C284 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // r15d
  char v8; // bl
  __int64 v9; // r12
  void *v10; // r13
  signed __int64 v11; // rsi
  __int64 v12; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // r12d
  unsigned int v15; // r9d
  void *v16; // r8
  int v17; // edx
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // r12
  __int64 v21; // rbx
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rsi
  __int64 v26; // r10
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r8
  __int64 v30; // r13
  __int64 v31; // rbx
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  signed __int64 v36; // rcx
  int v37; // r8d
  signed __int64 v38; // rdx
  bool v39; // zf
  unsigned __int64 v40; // rax
  int v41; // [rsp+28h] [rbp-120h]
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
  unsigned int v53; // [rsp+168h] [rbp+20h]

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
    NtOfsSetLength(a1);
    a3 = v52;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v21 = *(_QWORD *)(a2 + 176);
    v47 = v21;
    memset(v49, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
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
      v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v23 + 96) + 360LL),
      &v49[2]);
    v46 = (void *)v49[1];
    v25 = v49[0];
    LODWORD(Bcb) = LODWORD(v49[0]) - LODWORD(v49[1]);
    v26 = (unsigned int)v52 + *(unsigned __int16 *)(v49[0] + 20LL);
    v51 = v52 + *(unsigned __int16 *)(v49[0] + 20LL);
    if ( v49[6] )
    {
      v28 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
      v29 = *(unsigned int *)(v49[4] + 16LL);
    }
    else
    {
      v27 = *(_QWORD *)(a2 + 168);
      v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
      v29 = *(unsigned int *)(v27 + 8);
    }
    v30 = (unsigned int)v26;
    v42 = *(_DWORD *)(v21 + 360);
    v31 = a5;
    v32 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v47 + 48),
            v49[2],
            7,
            a5,
            v5,
            7,
            v49[0] + v26,
            v5,
            v29 << v28,
            LOWORD(v49[0]) - LOWORD(v49[1]),
            v26,
            v42);
    v33 = v46;
    *((_QWORD *)v46 + 1) = v32;
    LOBYTE(v41) = 0;
    NtfsRestartChangeValue(v33, (unsigned int)Bcb, v51, v31, v5, v41);
    v35 = *(_QWORD *)(a2 + 264);
    if ( v35 )
    {
      LOBYTE(v34) = 1;
      CcCopyWriteEx(v35, &v52, v5, v34, v25 + v30, 0LL);
    }
    v36 = v9 + v52;
    v52 = v36;
    if ( v36 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_94;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885388LL);
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 448);
      if ( v38 < v52 )
      {
        v39 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_88;
      }
      v36 = v52;
      if ( *(_QWORD *)(a2 + 40) > v52 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v52 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v37 & 0x200) == 0 )
          {
LABEL_91:
            v40 = v52;
LABEL_92:
            *(_QWORD *)(a2 + 448) = v40;
            goto LABEL_93;
          }
          v39 = v38 == v52;
LABEL_88:
          if ( !v39 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885388LL);
          goto LABEL_91;
        }
        v36 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v36 < v38 )
        {
          if ( (v37 & 0x200) != 0 && v38 != v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885388LL);
          v40 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_92;
        }
      }
    }
LABEL_93:
    *(_QWORD *)(a2 + 40) = v52;
LABEL_94:
    NtfsCleanupAttributeContext(v36, v49);
    return;
  }
  v10 = 0LL;
  v11 = v9 + a3;
  Bcb = 0LL;
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v52;
  }
  while ( v5 )
  {
    if ( v8 )
    {
      v13 = (a3 + v5 - 1LL) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v48 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v9 - v5;
      v48 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v9 - (_WORD)v5) & 0xFFF);
      if ( v14 >= v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v10 = (void *)(a5 + v13 - a3);
      v49[12] = v10;
    }
    NtfsPinStream(a1, a2, v13, v14, &Bcb, &v46);
    if ( v46 < v10 && v50 && a5 )
    {
      v8 = 0;
      v50 = 0;
      v45 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      a3 = v52;
      v9 = v47;
    }
    else
    {
      v15 = 0;
      if ( !v43 )
        v15 = v14;
      v16 = v46;
      if ( v43 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)v10,
        v14,
        8 * (v43 ^ 1),
        (__int64)v16,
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
      v5 -= v14;
      v53 = v5;
      a3 = v52;
      v9 = v47;
      v8 = v50;
    }
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_55;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885535LL);
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x20000) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_28;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v20 < v18 )
        {
          if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885535LL);
          *(_QWORD *)(a2 + 448) = v20;
        }
        goto LABEL_28;
      }
      if ( (v17 & 0x200) == 0 )
        goto LABEL_54;
      v19 = v18 == v11;
    }
    else
    {
      v19 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v19 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885535LL);
LABEL_54:
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_28:
  *(_QWORD *)(a2 + 40) = v11;
  LOBYTE(a4) = 1;
  NtfsWriteFileSizes(a1, a2, 0, a4, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
LABEL_55:
  if ( Bcb )
    CcUnpinData(Bcb);
}
