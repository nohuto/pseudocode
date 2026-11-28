/*
 * XREFs of NtfsBuildRelativeName @ 0x1C0136620
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C00541EC (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0137FD8 (TxfLookupNextIsoName.c)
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
  int v20; // edx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char *PoolWithTag; // r9
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  char v26; // cl
  __int64 v27; // rdx
  char v28; // r13
  _DWORD *v29; // rcx
  __int16 *v30; // rax
  __int64 v31; // r8
  __int16 v32; // cx
  __int64 v33; // rcx
  __int16 *v34; // rsi
  __int64 v35; // rdx
  __int64 v37; // r8
  __int64 v38; // [rsp+0h] [rbp-E8h] BYREF
  char v39; // [rsp+40h] [rbp-A8h]
  char v40; // [rsp+41h] [rbp-A7h]
  char v41; // [rsp+42h] [rbp-A6h]
  char v42; // [rsp+43h] [rbp-A5h]
  char v43; // [rsp+44h] [rbp-A4h]
  char v44; // [rsp+45h] [rbp-A3h]
  int v45; // [rsp+48h] [rbp-A0h]
  int v46; // [rsp+4Ch] [rbp-9Ch]
  __int16 *Scb; // [rsp+50h] [rbp-98h]
  int v48; // [rsp+58h] [rbp-90h]
  __int64 v49; // [rsp+60h] [rbp-88h]
  _DWORD *v50; // [rsp+68h] [rbp-80h]
  char *v51; // [rsp+70h] [rbp-78h] BYREF
  __int64 v52; // [rsp+78h] [rbp-70h] BYREF
  __int64 v53; // [rsp+80h] [rbp-68h]
  int v54; // [rsp+88h] [rbp-60h] BYREF
  char v55[8]; // [rsp+90h] [rbp-58h] BYREF
  char v56[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v57; // [rsp+A0h] [rbp-48h]
  char v58; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v57 = &v38;
  v9 = 0;
  Fcb = 0LL;
  v49 = 0LL;
  Scb = 0LL;
  v40 = 0;
  v42 = 0;
  Srca = 0;
  v44 = 0;
  v41 = 0;
  v39 = 0;
  v43 = 0;
  v50 = (_DWORD *)a4;
  v58 = 0;
  if ( !Src[4] )
    goto LABEL_94;
  v11 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)Src + 6) == v11 )
  {
    v9 = -2147483642;
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2236563LL;
LABEL_91:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v37);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_94:
    if ( *((_BYTE *)Src + 33) )
    {
      if ( a4 )
      {
        v12 = a2[40];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *((_QWORD *)Src + 6) )
          {
            v25 = a2[39];
            if ( v25 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 168LL) + 8LL) )
                {
                  Fcb = v49;
                  v28 = v42;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)a4, 66, 0LL);
                  v49 = Fcb;
                  v41 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v26 = 1;
                  v40 = 1;
                  v27 = *((_QWORD *)Scb + 64);
                  if ( !v27 )
                  {
                    v28 = v42;
                    goto LABEL_38;
                  }
                  v52 = 0LL;
                  v53 = 0LL;
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL), 1u);
                  v39 = 1;
                  LOWORD(v52) = 4;
                  WORD1(v52) = *(unsigned __int8 *)(a4 + 64);
                  v53 = a4 + 66;
                  v30 = (__int16 *)TxfLookupIsoName(*((_QWORD *)Scb + 64), &v52, 0LL, v56, v55);
                  v28 = v42;
                  while ( v30 )
                  {
                    v32 = *v30;
                    if ( (*v30 & 0x20) != 0 )
                    {
                      v40 = 1;
                      v28 = 0;
                      v42 = 0;
                      break;
                    }
                    v40 = 0;
                    if ( (v32 & 0x10) != 0 )
                      v28 = 1;
                    v42 = v28;
                    v30 = (__int16 *)TxfLookupNextIsoName(*((_QWORD *)Scb + 64), &v52, v31, v56, v55);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
                  v39 = 0;
                }
                v26 = v40;
LABEL_38:
                v18 = 1;
                v39 = 0;
                if ( v26 )
                {
                  v29 = v50;
                }
                else
                {
                  if ( v41 )
                  {
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v41 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[40] + 136LL), 1u);
                  v43 = 1;
                  v33 = a2[40];
                  if ( (*(_DWORD *)(v33 + 4) & 0x80000) != 0 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
                    v43 = 0;
                    Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)(*(_QWORD *)(a2[40] + 48LL) + 48LL), 66, &v54);
                    v49 = Fcb;
                    v41 = 1;
                    v34 = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v34;
                    v40 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v34 + 64) + 64LL) + 136LL), 1u);
                    v39 = 1;
                    if ( !TxfLookupIsoNameByFileId(*((_QWORD *)v34 + 64), a2 + 1, &v51) )
                    {
LABEL_64:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_43;
                    }
                    v35 = *(_QWORD *)(a2[40] + 48LL);
                    if ( *v50 != *(_DWORD *)(v35 + 48) )
                    {
                      *((_QWORD *)Src + 7) = *(_QWORD *)(v35 + 48);
                      v58 = 1;
                    }
                    v29 = v51 + 36;
                    v18 = 1;
                  }
                  else
                  {
                    v39 = 0;
                    v29 = v50;
                    v18 = 1;
                    if ( !v28 )
                    {
                      Srca = 1;
                      v39 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v29 + 33;
                  v17 = *((unsigned __int8 *)v29 + 64);
                  v45 = v17;
                  v19 = 1;
                  v46 = 1;
                  goto LABEL_22;
                }
                goto LABEL_64;
              }
              Fcb = v49;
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
LABEL_42:
        Srcb = *(const wchar_t **)(a3 + 632);
        v17 = *(unsigned __int16 *)(a3 + 624) >> 1;
LABEL_43:
        v45 = v17;
        v46 = 0;
LABEL_44:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v20 = Src[4];
        v21 = v20 + 2 * (v17 + v18);
        v48 = v21;
        if ( v21 <= Src[5] )
        {
          PoolWithTag = (char *)*((_QWORD *)Src + 2);
          goto LABEL_28;
        }
        if ( v21 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 2237086LL);
          local_unwind_0();
        }
        else
        {
          v22 = ((v21 + 71) & 0xFFFFFFC0) - 8;
          v48 = v22;
          if ( v22 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x7346744Eu);
            v51 = PoolWithTag;
            v24 = Src[4];
            if ( v24 )
            {
              memmove(PoolWithTag, *((const void **)Src + 2), v24);
              ExFreePoolWithTag(*((PVOID *)Src + 2), 0);
              LOWORD(v20) = Src[4];
              PoolWithTag = v51;
            }
            else
            {
              *((_DWORD *)Src + 9) = 2 * v17;
              LOWORD(v20) = 0;
            }
            *((_QWORD *)Src + 2) = PoolWithTag;
            Src[5] = v48;
LABEL_28:
            memmove(&PoolWithTag[2 * v17 + 2 * v19], PoolWithTag, (unsigned __int16)v20);
            memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v19), Srcb, 2LL * v17);
            if ( v19 )
              **((_WORD **)Src + 2) = 92;
            Src[4] += 2 * (v19 + v17);
            if ( v39 )
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
            if ( v43 )
              ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
            if ( v41 )
              NtfsReleaseFcbEx(a1, Fcb, 0);
            if ( v19 )
            {
              if ( !v58 )
                return v9;
              v9 = 31;
              if ( !NtfsStatusDebugFlags )
                return v9;
              v37 = 2237189LL;
              goto LABEL_91;
            }
            v9 = -2147483642;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2237185LL;
              goto LABEL_91;
            }
            return v9;
          }
        }
        v48 = 65534;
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
        v45 = 14;
        v46 = 0;
        Fcb = v49;
        goto LABEL_44;
      }
      Fcb = v49;
    }
    if ( a4 )
    {
      if ( !*((_BYTE *)Src + 32)
        || !a3
        || !*(_WORD *)(a3 + 624)
        || *((_BYTE *)Src + 33)
        && ((v14 = *(_QWORD *)(a3 + 176), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6208)) == 0 || v16 != a3) )
      {
        Srcb = (const wchar_t *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v45 = v17;
        v18 = 1;
        v19 = 1;
        v46 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 2236571LL);
  return 3221225530LL;
}
