/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C01167BC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D2FE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsRenameLcb @ 0x1C0116C6C (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C011C764 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C0253470 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v15; // r12
  _QWORD *v16; // r13
  __int64 v17; // r9
  UNICODE_STRING *v18; // r8
  char v19; // cl
  _QWORD *v20; // rax
  unsigned int v21; // esi
  char v22; // di
  char result; // al
  __int64 v25; // rcx
  __int64 v26; // rdi
  char i; // cl
  __int64 v28; // rdi
  char v29; // al
  const void **v30; // r9
  _QWORD *Lcb; // rax
  char v32; // cl
  bool v33; // zf
  size_t v34; // [rsp+38h] [rbp-E0h]
  char v35; // [rsp+50h] [rbp-C8h]
  char v36; // [rsp+51h] [rbp-C7h]
  _QWORD *v37; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v38; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-B0h]
  __int128 v40; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+80h] [rbp-98h]
  _QWORD v42[12]; // [rsp+90h] [rbp-88h] BYREF

  v40 = 0LL;
  v35 = a7;
  v15 = 0LL;
  v38 = 0LL;
  v16 = 0LL;
  v37 = 0LL;
  memset(v42, 0, 0x58uLL);
  v18 = 0LL;
  v36 = 0;
  v19 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    v20 = NtfsLookupLcbByFlags(a3, (v19 == 1) + 1);
    v16 = v20;
    v37 = v20;
    if ( v20 && (*(_BYTE *)(v20[24] + 65LL) & 3) == 2 && a7 == 1 )
    {
      v36 = 1;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  0x30u,
                  v18,
                  v18,
                  (char)v18,
                  v18,
                  (int)v18,
                  (__int64)v42); ; i = v29 )
      {
        v18 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001747, v17, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4913LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001747LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1001747LL);
        }
        v28 = v42[0] + *(unsigned __int16 *)(v42[0] + 20LL);
        v41 = v28;
        if ( (*(_BYTE *)(v28 + 65) & 3) == 2 )
          break;
        if ( v42[5] )
        {
          LODWORD(v34) = 0;
          v29 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v34, (__int64)v42);
        }
        else
        {
          v29 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
        }
      }
      *((_QWORD *)&v40 + 1) = v28 + 66;
      LOWORD(v40) = 2 * *(unsigned __int8 *)(v28 + 64);
      WORD1(v40) = v40;
      v35 = 2;
    }
    else
    {
      v40 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v30 = a6;
    if ( (a8 & 0x400) == 0 )
      v30 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v30, a10, (__int64)v18);
    v38 = Lcb;
    v15 = Lcb;
    LODWORD(v18) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v32 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v32 - 1) <= 1u )
      {
        v16 = NtfsLookupLcbByFlags(a3, (v32 == 1) + 1);
        v37 = v16;
        v40 = *(_OWORD *)a6;
      }
    }
  }
  v21 = (unsigned int)v18;
  v39 = (unsigned int)v18;
  v22 = 1;
  do
  {
    LOBYTE(v17) = a7;
    result = NtfsRenameLcb(a1, a5, (_DWORD)a6, v17, v22);
    if ( v16 )
    {
      LOBYTE(v17) = v35;
      result = NtfsRenameLcb(a1, (_DWORD)v16, (unsigned int)&v40, v17, v22);
      if ( !v22 )
      {
        result = v35;
        if ( v35 == a7 )
        {
          NtfsCombineLcbs(a1, a5, v16, 0LL);
          result = NtfsFullDeleteLcb(0LL, v16[3], &v37);
          v16 = v37;
        }
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(v17) = a7;
        result = NtfsRenameLcb(a1, (_DWORD)v15, (_DWORD)a6, v17, v22);
      }
      v33 = v22 == 0;
      v26 = a5;
      if ( v33 )
      {
        LOBYTE(v17) = 1;
        NtfsCombineLcbs(a1, a5, v15, v17);
        result = NtfsFullDeleteLcb(0LL, v15[3], &v38);
        v15 = v38;
      }
    }
    else
    {
      v26 = a5;
    }
    if ( !v21 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v26 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a3, a4, a11, a12);
    }
    v39 = ++v21;
    v22 = 0;
  }
  while ( v21 < 2 );
  if ( v36 )
    return NtfsCleanupAttributeContext(v25, v42);
  return result;
}
