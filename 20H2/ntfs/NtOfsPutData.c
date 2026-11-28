/*
 * XREFs of NtOfsPutData @ 0x1C0105080
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002C904 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060050 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010382C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0104A34 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02424AC (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C0286550 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0289548 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02896D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0289F8C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066994 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00FB494 (NtfsRestartChangeValue.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4, char *a5)
{
  __int64 v5; // r15
  char *v8; // r13
  char v9; // r14
  __int64 v10; // r12
  signed __int64 v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // r14
  unsigned int v14; // r12d
  unsigned int v15; // r9d
  void *v16; // r8
  int v17; // ecx
  signed __int64 v18; // r8
  _DWORD *v19; // rbx
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r14
  unsigned int v24; // r13d
  __int64 v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // r12
  const void *v30; // rbx
  __int64 v31; // rax
  PVOID v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  signed __int64 v35; // rcx
  int v36; // r8d
  signed __int64 v37; // r9
  bool v38; // zf
  signed __int64 v39; // r10
  int v40; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v41; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v43; // [rsp+80h] [rbp-C8h]
  void *v44; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-B8h]
  signed __int64 v46; // [rsp+98h] [rbp-B0h]
  _QWORD v47[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v48; // [rsp+158h] [rbp+10h]
  unsigned int v49; // [rsp+158h] [rbp+10h]
  __int64 v50; // [rsp+160h] [rbp+18h] BYREF
  int v51; // [rsp+168h] [rbp+20h]

  v50 = a3;
  v5 = (unsigned int)a4;
  v8 = 0LL;
  v41 = 0;
  v9 = 1;
  v48 = 1;
  v10 = (unsigned int)a4;
  v45 = (unsigned int)a4;
  if ( a3 < 0 )
  {
    v41 = 1;
    v50 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v50;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v19 = *(_DWORD **)(a2 + 176);
    v44 = v19;
    memset(v47, 0, 0x58uLL);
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
            (__int64)v47)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885329, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2885329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885329LL);
    }
    v21 = *(_QWORD *)(a2 + 168);
    if ( v47[6] )
      v22 = *(unsigned int *)(v47[4] + 16LL);
    else
      v22 = *(unsigned int *)(v21 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
      v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v21 + 96) + 360LL),
      &v47[2]);
    Bcb = (PVOID)v47[1];
    v23 = v47[0];
    v24 = LODWORD(v47[0]) - LODWORD(v47[1]);
    v25 = (unsigned int)v50 + *(unsigned __int16 *)(v47[0] + 20LL);
    v49 = v50 + *(unsigned __int16 *)(v47[0] + 20LL);
    v26 = *(_QWORD *)(a2 + 168);
    v27 = *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL);
    if ( v47[6] )
      v28 = *(unsigned int *)(v47[4] + 16LL);
    else
      v28 = *(unsigned int *)(v26 + 8);
    v29 = (unsigned int)v25;
    v40 = v19[90];
    v30 = a5;
    v31 = NtfsWriteLog(
            a1,
            *((_QWORD *)v44 + 6),
            v47[2],
            7,
            (__int64)a5,
            v5,
            7,
            v47[0] + v25,
            v5,
            v28 << v27,
            LOWORD(v47[0]) - LOWORD(v47[1]),
            v25,
            v40);
    v32 = Bcb;
    *((_QWORD *)Bcb + 1) = v31;
    NtfsRestartChangeValue((__int64)v32, v24, v49, v30, v5, 0);
    v34 = *(_QWORD *)(a2 + 264);
    if ( v34 )
    {
      LOBYTE(v33) = 1;
      CcCopyWriteEx(v34, &v50, (unsigned int)v5, v33, v29 + v23, 0LL);
    }
    v35 = v45 + v50;
    v50 = v35;
    if ( v35 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_81;
    v36 = *(_DWORD *)(a2 + 184);
    if ( (v36 & 0x200) != 0 )
    {
      v36 = *(_DWORD *)(a2 + 184);
      v35 = v50;
    }
    if ( (v36 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(a2 + 448);
      if ( v37 < v35 )
      {
        v38 = (v36 & 0x200) == 0;
        goto LABEL_77;
      }
      if ( *(_QWORD *)(a2 + 40) > v35 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v37 )
          {
            if ( (v36 & 0x200) != 0 )
              v35 = v50;
            *(_QWORD *)(a2 + 448) = v39;
          }
          goto LABEL_80;
        }
        if ( (v36 & 0x200) == 0 )
          goto LABEL_79;
        v38 = v37 == v35;
LABEL_77:
        if ( !v38 )
          v35 = v50;
LABEL_79:
        *(_QWORD *)(a2 + 448) = v35;
      }
    }
LABEL_80:
    *(_QWORD *)(a2 + 40) = v35;
LABEL_81:
    NtfsCleanupAttributeContext(v35, v47);
    return;
  }
  v44 = 0LL;
  v11 = v5 + a3;
  Bcb = 0LL;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v50;
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v50;
  }
  while ( (_DWORD)v5 )
  {
    if ( v9 )
    {
      v13 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v46 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v10 - (unsigned int)v5;
      v46 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v10 - (_WORD)v5) & 0xFFF);
      if ( v14 >= (unsigned int)v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v8 = &a5[v13 - a3];
      v47[12] = v8;
    }
    NtfsPinStream(a1, a2, v13, v14, &Bcb, &v44);
    if ( v48 && v44 < v8 && a5 )
    {
      v9 = 0;
      v48 = 0;
      v43 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( !v41 )
        v15 = v14;
      v16 = v44;
      if ( v41 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)v8,
        v14,
        8 * (v41 ^ 1),
        (__int64)v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        v14 + (v13 & 0xFFF));
      if ( a5 )
        memmove(v44, v8, v14);
      else
        memset(v44, 0, v14);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LODWORD(v5) = v5 - v14;
      v51 = v5;
      v9 = v48;
    }
    a3 = v50;
    v10 = v45;
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_47;
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x200) != 0 )
    v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x20000) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_35;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        a4 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( a4 < v18 )
          *(_QWORD *)(a2 + 448) = a4;
        goto LABEL_35;
      }
    }
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_35:
  *(_QWORD *)(a2 + 40) = v11;
  LOBYTE(a4) = 1;
  NtfsWriteFileSizes(a1, a2, 0, a4, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
LABEL_47:
  if ( Bcb )
    CcUnpinData(Bcb);
}
