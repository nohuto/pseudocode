/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00F48A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C00588DC (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C01722C4 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C017235C (TxfLookupNextIsoName.c)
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
  __int64 v26; // rdx
  char v27; // r13
  _DWORD *v28; // rcx
  __int16 *v29; // rax
  __int16 v30; // cx
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rdx
  __int64 v35; // [rsp+0h] [rbp-E8h] BYREF
  char v36; // [rsp+40h] [rbp-A8h]
  char v37; // [rsp+41h] [rbp-A7h]
  char v38; // [rsp+42h] [rbp-A6h]
  char v39; // [rsp+43h] [rbp-A5h]
  char v40; // [rsp+44h] [rbp-A4h]
  char v41; // [rsp+45h] [rbp-A3h]
  int v42; // [rsp+48h] [rbp-A0h]
  int v43; // [rsp+4Ch] [rbp-9Ch]
  __int64 Scb; // [rsp+50h] [rbp-98h]
  int v45; // [rsp+58h] [rbp-90h]
  __int64 v46; // [rsp+60h] [rbp-88h]
  _DWORD *v47; // [rsp+68h] [rbp-80h]
  char *v48; // [rsp+70h] [rbp-78h] BYREF
  int v49; // [rsp+78h] [rbp-70h] BYREF
  __int128 v50; // [rsp+80h] [rbp-68h] BYREF
  __int64 v51; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v52[10]; // [rsp+98h] [rbp-50h] BYREF
  char v53; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v52[1] = &v35;
  v9 = 0;
  Fcb = 0LL;
  v46 = 0LL;
  Scb = 0LL;
  v37 = 0;
  v39 = 0;
  Srca = 0;
  v41 = 0;
  v38 = 0;
  v36 = 0;
  v40 = 0;
  v47 = (_DWORD *)a4;
  v53 = 0;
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
                  Fcb = v46;
                  v27 = v39;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0, *(_QWORD *)a4, 66, 0LL);
                  v46 = Fcb;
                  v38 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v25 = 1;
                  v37 = 1;
                  v26 = *(_QWORD *)(Scb + 512);
                  if ( !v26 )
                  {
                    v27 = v39;
                    goto LABEL_37;
                  }
                  v50 = 0LL;
                  v51 = 0LL;
                  v52[0] = 0LL;
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
                  v36 = 1;
                  LOWORD(v50) = 4;
                  WORD1(v50) = *(unsigned __int8 *)(a4 + 64);
                  *((_QWORD *)&v50 + 1) = a4 + 66;
                  v29 = (__int16 *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v50, 0LL, v52, &v51);
                  v27 = v39;
                  while ( v29 )
                  {
                    v30 = *v29;
                    if ( (*v29 & 0x20) != 0 )
                    {
                      v37 = 1;
                      v27 = 0;
                      v39 = 0;
                      break;
                    }
                    v37 = 0;
                    if ( (v30 & 0x10) != 0 )
                      v27 = 1;
                    v39 = v27;
                    v29 = (__int16 *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v50, 0LL, v52, &v51);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
                  v36 = 0;
                }
                v25 = v37;
LABEL_37:
                v18 = 1;
                v36 = 0;
                if ( v25 )
                {
                  v28 = v47;
                }
                else
                {
                  if ( v38 )
                  {
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v38 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[40] + 136LL), 1u);
                  v40 = 1;
                  v31 = a2[40];
                  if ( (*(_DWORD *)(v31 + 4) & 0x80000) != 0 )
                  {
                    v49 = 0;
                    v48 = 0LL;
                    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
                    v40 = 0;
                    Fcb = NtfsCreateFcb(
                            a1,
                            a2[12],
                            0,
                            *(_QWORD *)(*(_QWORD *)(a2[40] + 48LL) + 48LL),
                            66,
                            (__int64)&v49);
                    v46 = Fcb;
                    v38 = 1;
                    v32 = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v32;
                    v37 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v32 + 512) + 64LL) + 136LL), 1u);
                    v36 = 1;
                    if ( !TxfLookupIsoNameByFileId(*(_QWORD *)(v32 + 512), a2 + 1, &v48) )
                    {
LABEL_63:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v33 = *(_QWORD *)(a2[40] + 48LL);
                    if ( *v47 != *(_DWORD *)(v33 + 48) )
                    {
                      *((_QWORD *)Src + 7) = *(_QWORD *)(v33 + 48);
                      v53 = 1;
                    }
                    v28 = v48 + 36;
                    v18 = 1;
                  }
                  else
                  {
                    v36 = 0;
                    v28 = v47;
                    v18 = 1;
                    if ( !v27 )
                    {
                      Srca = 1;
                      v36 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v28 + 33;
                  v17 = *((unsigned __int8 *)v28 + 64);
                  v42 = v17;
                  v19 = 1;
                  v43 = 1;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v46;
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
        v42 = v17;
        v43 = 0;
LABEL_43:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v20 = Src[4];
        v21 = v20 + 2 * (v17 + v18);
        v45 = v21;
        if ( v21 <= Src[5] )
        {
LABEL_28:
          memmove((void *)(*((_QWORD *)Src + 2) + 2LL * (v17 + v19)), *((const void **)Src + 2), (unsigned __int16)v20);
          memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v19), Srcb, 2LL * v17);
          if ( v19 )
            **((_WORD **)Src + 2) = 92;
          Src[4] += 2 * (v19 + v17);
          if ( v36 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
          if ( v40 )
            ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
          if ( v38 )
            NtfsReleaseFcbEx(a1, Fcb, 0);
          if ( v19 )
          {
            if ( v53 )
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
          v45 = v22;
          if ( v22 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x7346744Eu);
            v48 = PoolWithTag;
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
            *((_QWORD *)Src + 2) = v48;
            Src[5] = v45;
            goto LABEL_28;
          }
        }
        v45 = 65534;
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
        v42 = 14;
        v43 = 0;
        Fcb = v46;
        goto LABEL_43;
      }
      Fcb = v46;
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
        v42 = v17;
        v18 = 1;
        v19 = 1;
        v43 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 2236601LL);
  return 3221225530LL;
}
