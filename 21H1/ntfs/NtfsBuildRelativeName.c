/*
 * XREFs of NtfsBuildRelativeName @ 0x1C0148860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C005903C (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C0171B40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0171BD8 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, unsigned __int16 *Src)
{
  unsigned int v9; // edi
  __int64 Fcb; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char *PoolWithTag; // rax
  __int64 v24; // rcx
  char v25; // cl
  _SLIST_ENTRY *Next; // rdx
  char v27; // r13
  _DWORD *v28; // rcx
  __int16 *v29; // rax
  __int64 v30; // r8
  __int16 v31; // cx
  __int64 v32; // rcx
  PSLIST_ENTRY v33; // rsi
  __int64 v34; // rdx
  __int64 v36; // [rsp+0h] [rbp-E8h] BYREF
  char v37; // [rsp+40h] [rbp-A8h]
  char v38; // [rsp+41h] [rbp-A7h]
  char v39; // [rsp+42h] [rbp-A6h]
  char v40; // [rsp+43h] [rbp-A5h]
  char v41; // [rsp+44h] [rbp-A4h]
  char v42; // [rsp+45h] [rbp-A3h]
  int v43; // [rsp+48h] [rbp-A0h]
  int v44; // [rsp+4Ch] [rbp-9Ch]
  PSLIST_ENTRY Scb; // [rsp+50h] [rbp-98h]
  int v46; // [rsp+58h] [rbp-90h]
  __int64 v47; // [rsp+60h] [rbp-88h]
  _DWORD *v48; // [rsp+68h] [rbp-80h]
  char *v49; // [rsp+70h] [rbp-78h] BYREF
  int v50; // [rsp+78h] [rbp-70h] BYREF
  __int128 v51; // [rsp+80h] [rbp-68h] BYREF
  __int64 v52; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v53[10]; // [rsp+98h] [rbp-50h] BYREF
  char v54; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v53[1] = &v36;
  v9 = 0;
  Fcb = 0LL;
  v47 = 0LL;
  Scb = 0LL;
  v38 = 0;
  v40 = 0;
  Srca = 0;
  v42 = 0;
  v39 = 0;
  v37 = 0;
  v41 = 0;
  v48 = (_DWORD *)a4;
  v54 = 0;
  if ( !Src[4] )
    goto LABEL_90;
  v11 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)Src + 6) == v11 )
    return 2147483654LL;
  if ( v11 != 5 )
  {
LABEL_90:
    if ( *((_BYTE *)Src + 33) )
    {
      if ( a4 )
      {
        v12 = a2[40];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *((_QWORD *)Src + 6) )
          {
            v24 = a2[39];
            if ( v24 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 168LL) + 8LL) )
                {
                  Fcb = v47;
                  v27 = v40;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)a4, 66, 0LL);
                  v47 = Fcb;
                  v39 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v25 = 1;
                  v38 = 1;
                  Next = Scb[32].Next;
                  if ( !Next )
                  {
                    v27 = v40;
                    goto LABEL_37;
                  }
                  v51 = 0LL;
                  v52 = 0LL;
                  v53[0] = 0LL;
                  ExAcquireResourceSharedLite(*((PERESOURCE *)&Next[4].Next[8].Next + 1), 1u);
                  v37 = 1;
                  LOWORD(v51) = 4;
                  WORD1(v51) = *(unsigned __int8 *)(a4 + 64);
                  *((_QWORD *)&v51 + 1) = a4 + 66;
                  v29 = (__int16 *)TxfLookupIsoName(Scb[32].Next, &v51, 0LL, v53, &v52);
                  v27 = v40;
                  while ( v29 )
                  {
                    v31 = *v29;
                    if ( (*v29 & 0x20) != 0 )
                    {
                      v38 = 1;
                      v27 = 0;
                      v40 = 0;
                      break;
                    }
                    v38 = 0;
                    if ( (v31 & 0x10) != 0 )
                      v27 = 1;
                    v40 = v27;
                    v29 = (__int16 *)TxfLookupNextIsoName(Scb[32].Next, &v51, v30, v53, &v52);
                  }
                  ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
                  v37 = 0;
                }
                v25 = v38;
LABEL_37:
                v18 = 1;
                v37 = 0;
                if ( v25 )
                {
                  v28 = v48;
                }
                else
                {
                  if ( v39 )
                  {
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v39 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[40] + 136LL), 1u);
                  v41 = 1;
                  v32 = a2[40];
                  if ( (*(_DWORD *)(v32 + 4) & 0x80000) != 0 )
                  {
                    v50 = 0;
                    v49 = 0LL;
                    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
                    v41 = 0;
                    Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)(*(_QWORD *)(a2[40] + 48LL) + 48LL), 66, &v50);
                    v47 = Fcb;
                    v39 = 1;
                    v33 = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v33;
                    v38 = 1;
                    ExAcquireResourceSharedLite(*((PERESOURCE *)&v33[32].Next[4].Next[8].Next + 1), 1u);
                    v37 = 1;
                    if ( !TxfLookupIsoNameByFileId((__int64)v33[32].Next, a2 + 1, &v49) )
                    {
LABEL_63:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v34 = *(_QWORD *)(a2[40] + 48LL);
                    if ( *v48 != *(_DWORD *)(v34 + 48) )
                    {
                      *((_QWORD *)Src + 7) = *(_QWORD *)(v34 + 48);
                      v54 = 1;
                    }
                    v28 = v49 + 36;
                    v18 = 1;
                  }
                  else
                  {
                    v37 = 0;
                    v28 = v48;
                    v18 = 1;
                    if ( !v27 )
                    {
                      Srca = 1;
                      v37 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v28 + 33;
                  v17 = *((unsigned __int8 *)v28 + 64);
                  v43 = v17;
                  v19 = 1;
                  v44 = 1;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v47;
            }
          }
        }
      }
    }
    v13 = a2[39];
    if ( v13 )
    {
      if ( !a4 )
      {
LABEL_41:
        Srcb = *(const wchar_t **)(a3 + 632);
        v17 = *(unsigned __int16 *)(a3 + 624) >> 1;
LABEL_42:
        v43 = v17;
        v44 = 0;
LABEL_43:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v20 = Src[4];
        v21 = v20 + 2 * (v17 + v18);
        v46 = v21;
        if ( v21 <= Src[5] )
        {
LABEL_28:
          memmove((void *)(*((_QWORD *)Src + 2) + 2LL * (v17 + v19)), *((const void **)Src + 2), (unsigned __int16)v20);
          memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v19), Srcb, 2LL * v17);
          if ( v19 )
            **((_WORD **)Src + 2) = 92;
          Src[4] += 2 * (v19 + v17);
          if ( v37 )
            ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
          if ( v41 )
            ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
          if ( v39 )
            NtfsReleaseFcbEx(a1, Fcb, 0);
          if ( v19 )
          {
            if ( v54 )
            {
              v9 = 31;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 31LL, 2237219LL);
            }
          }
          else
          {
            return (unsigned int)-2147483642;
          }
          return v9;
        }
        if ( v21 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 2237116LL);
          local_unwind_0();
        }
        else
        {
          v22 = ((v21 + 71) & 0xFFFFFFC0) - 8;
          v46 = v22;
          if ( v22 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x7346744Eu);
            v49 = PoolWithTag;
            if ( Src[4] )
            {
              memmove(PoolWithTag, *((const void **)Src + 2), Src[4]);
              ExFreePoolWithTag(*((PVOID *)Src + 2), 0);
              LOWORD(v20) = Src[4];
            }
            else
            {
              *((_DWORD *)Src + 9) = 2 * v17;
              LOWORD(v20) = 0;
            }
            *((_QWORD *)Src + 2) = v49;
            Src[5] = v46;
            goto LABEL_28;
          }
        }
        v46 = 65534;
        v22 = 65534;
        goto LABEL_25;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 168LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Srcb = L"$TxfSystemFile";
        v17 = 14;
        v43 = 14;
        v44 = 0;
        Fcb = v47;
        goto LABEL_43;
      }
      Fcb = v47;
    }
    if ( a4 )
    {
      if ( !*((_BYTE *)Src + 32)
        || !a3
        || !*(_WORD *)(a3 + 624)
        || *((_BYTE *)Src + 33)
        && ((v14 = *(_QWORD *)(a3 + 176), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6280)) == 0 || v16 != a3) )
      {
        Srcb = (const wchar_t *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v43 = v17;
        v18 = 1;
        v19 = 1;
        v44 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 2236601LL);
  return 3221225530LL;
}
