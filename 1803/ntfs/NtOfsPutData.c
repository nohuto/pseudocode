/*
 * XREFs of NtOfsPutData @ 0x1C00EAC34
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E7574 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // ebx
  signed __int64 v8; // rsi
  __int64 v9; // rax
  ULONG v10; // edx
  signed __int64 v11; // rcx
  ULONG v12; // r9d
  int v13; // r9d
  __int64 *v14; // r8
  int v15; // r9d
  signed __int64 v16; // rdx
  bool v17; // zf
  signed __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  __int64 *v25; // rbx
  LARGE_INTEGER v26; // rax
  void *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rcx
  signed __int64 v30; // rcx
  int v31; // r8d
  signed __int64 v32; // rdx
  bool v33; // zf
  unsigned __int64 v34; // rax
  int v35; // [rsp+28h] [rbp-110h]
  int v36; // [rsp+28h] [rbp-110h]
  int v37; // [rsp+40h] [rbp-F8h]
  unsigned __int8 v38; // [rsp+70h] [rbp-C8h]
  ULONG v39; // [rsp+74h] [rbp-C4h]
  unsigned int Size; // [rsp+78h] [rbp-C0h]
  unsigned int Sizea; // [rsp+78h] [rbp-C0h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h] BYREF
  char v43; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  void *v45; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-98h]
  signed __int64 v47; // [rsp+A8h] [rbp-90h]
  _QWORD v48[17]; // [rsp+B0h] [rbp-88h] BYREF
  char v50; // [rsp+148h] [rbp+10h]
  signed __int64 v51; // [rsp+148h] [rbp+10h]
  unsigned int v52; // [rsp+148h] [rbp+10h]
  __int64 v53; // [rsp+150h] [rbp+18h] BYREF
  ULONG v54; // [rsp+158h] [rbp+20h]

  v53 = a3;
  v5 = a4;
  v39 = a4;
  v38 = 0;
  v50 = 1;
  a4 = (unsigned int)a4;
  v46 = (unsigned int)a4;
  if ( a3 < 0 )
  {
    v38 = 1;
    v53 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v53 + (unsigned int)a4);
    a3 = v53;
    a4 = v5;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v47 = *(_QWORD *)(a2 + 176);
    memset(v48, 0, 0x58uLL);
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
            (__int64)v48)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885324, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06CCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2885324LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885324LL);
    }
    v20 = *(_QWORD *)(a2 + 168);
    if ( v48[6] )
      v21 = *(unsigned int *)(v48[4] + 16LL);
    else
      v21 = *(unsigned int *)(v20 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v20 + 88) + 48LL),
      (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(v20 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v20 + 88) + 352LL),
      (PVOID *)&v48[2]);
    v45 = (void *)v48[1];
    Src = (void *)v48[0];
    Sizea = LODWORD(v48[0]) - LODWORD(v48[1]);
    v52 = *(unsigned __int16 *)(v48[0] + 20LL) + (_DWORD)v53;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
    if ( v48[6] )
      v24 = *(unsigned int *)(v48[4] + 16LL);
    else
      v24 = *(unsigned int *)(v22 + 8);
    v37 = v5;
    v35 = v5;
    v25 = a5;
    v26 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v47 + 48),
            (void *)v48[2],
            7,
            a5,
            v35,
            7,
            (__int64 *)(v48[0] + *(unsigned __int16 *)(v48[0] + 20LL) + (unsigned int)v53),
            v37,
            v24 << v23,
            LOWORD(v48[0]) - LOWORD(v48[1]),
            *(_WORD *)(v48[0] + 20LL) + (unsigned __int16)v53,
            *(_DWORD *)(v47 + 352));
    v27 = v45;
    *((LARGE_INTEGER *)v45 + 1) = v26;
    LOBYTE(v36) = 0;
    NtfsRestartChangeValue(v27, Sizea, v52, v25, v39, v36);
    v29 = *(_QWORD *)(a2 + 264);
    if ( v29 )
    {
      LOBYTE(v28) = 1;
      CcCopyWriteEx(v29, &v53, v39, v28, (char *)Src + v52, 0LL);
    }
    v30 = v46 + v53;
    v53 = v30;
    if ( v30 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_96;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885387LL);
    v31 = *(_DWORD *)(a2 + 184);
    if ( (v31 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 448);
      if ( v32 < v53 )
      {
        v33 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_90;
      }
      v30 = v53;
      if ( *(_QWORD *)(a2 + 40) > v53 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v53 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v31 & 0x200) == 0 )
          {
LABEL_93:
            v34 = v53;
LABEL_94:
            *(_QWORD *)(a2 + 448) = v34;
            goto LABEL_95;
          }
          v33 = v32 == v53;
LABEL_90:
          if ( !v33 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885387LL);
          goto LABEL_93;
        }
        v30 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 < v32 )
        {
          if ( (v31 & 0x200) != 0 && v32 != v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885387LL);
          v34 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_94;
        }
      }
    }
LABEL_95:
    *(_QWORD *)(a2 + 40) = v53;
LABEL_96:
    NtfsCleanupAttributeContext(v30, v48);
    return;
  }
  Src = 0LL;
  v8 = a4 + a3;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 32);
  if ( a3 > v9 )
  {
    NtOfsPutData(a1, a2, v9, a3 - v9, 0LL);
    a3 = v53;
    a4 = v46;
  }
  v10 = v39;
  while ( v10 )
  {
    if ( v50 )
    {
      v11 = (a3 + v10 - 1LL) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v11 )
        v11 = a3;
      v47 = v11;
      v12 = v10 + a3 - v11;
      Size = v12;
    }
    else
    {
      v11 = a4 - v10 + a3;
      v47 = v11;
      v12 = 4096 - (v11 & 0xFFF);
      Size = v12;
      if ( v12 >= v10 )
      {
        v12 = v10;
        Size = v10;
      }
    }
    if ( a5 )
    {
      Src = (char *)a5 + v11 - a3;
      v48[12] = Src;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v11, v12, &Bcb, &v45);
    if ( v50 && v45 < Src && a5 )
    {
      v50 = 0;
      v43 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v10 = v39;
    }
    else
    {
      v13 = 0;
      if ( !v38 )
        v13 = Size;
      v14 = (__int64 *)v45;
      if ( v38 )
        v14 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        Bcb,
        8,
        (__int64 *)Src,
        Size,
        8 * (v38 ^ 1),
        v14,
        v13,
        v47 & 0xFFFFFFFFFFFFF000uLL,
        v47 & 0xFFF,
        0,
        (v47 & 0xFFF) + Size);
      if ( a5 )
        memmove(v45, Src, Size);
      else
        memset(v45, 0, Size);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v10 = v39 - Size;
      v39 = v10;
      v54 = v10;
    }
    a3 = v53;
    a4 = v46;
  }
  if ( v8 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_57;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885534LL);
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x20000) != 0 )
  {
    v16 = *(_QWORD *)(a2 + 448);
    if ( v16 >= v8 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v8 )
        goto LABEL_31;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v51 = v18;
        if ( v18 < v16 )
        {
          if ( (v15 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885534LL);
            v18 = v51;
          }
          *(_QWORD *)(a2 + 448) = v18;
        }
        goto LABEL_31;
      }
      if ( (v15 & 0x200) == 0 )
        goto LABEL_56;
      v17 = v16 == v8;
    }
    else
    {
      v17 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v17 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885534LL);
LABEL_56:
    *(_QWORD *)(a2 + 448) = v8;
  }
LABEL_31:
  *(_QWORD *)(a2 + 40) = v8;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 8) |= 0x20000000u;
LABEL_57:
  if ( Bcb )
    CcUnpinData(Bcb);
}
