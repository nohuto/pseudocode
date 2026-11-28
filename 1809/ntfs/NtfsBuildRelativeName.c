/*
 * XREFs of NtfsBuildRelativeName @ 0x1C0130090
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C00540EC (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013EE98 (TxfLookupNextIsoName.c)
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
  __int16 v31; // cx
  __int64 v32; // rcx
  __int16 *v33; // rsi
  __int64 v34; // rdx
  __int64 v36; // r8
  __int64 v37; // [rsp+0h] [rbp-E8h] BYREF
  char v38; // [rsp+40h] [rbp-A8h]
  char v39; // [rsp+41h] [rbp-A7h]
  char v40; // [rsp+42h] [rbp-A6h]
  char v41; // [rsp+43h] [rbp-A5h]
  char v42; // [rsp+44h] [rbp-A4h]
  char v43; // [rsp+45h] [rbp-A3h]
  int v44; // [rsp+48h] [rbp-A0h]
  int v45; // [rsp+4Ch] [rbp-9Ch]
  __int16 *Scb; // [rsp+50h] [rbp-98h]
  int v47; // [rsp+58h] [rbp-90h]
  __int64 v48; // [rsp+60h] [rbp-88h]
  _DWORD *v49; // [rsp+68h] [rbp-80h]
  char *v50; // [rsp+70h] [rbp-78h] BYREF
  __int16 v51; // [rsp+78h] [rbp-70h] BYREF
  char v52; // [rsp+7Ah] [rbp-6Eh]
  char v53; // [rsp+7Bh] [rbp-6Dh]
  __int64 v54; // [rsp+80h] [rbp-68h]
  int v55; // [rsp+88h] [rbp-60h] BYREF
  char v56[8]; // [rsp+90h] [rbp-58h] BYREF
  char v57[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v58; // [rsp+A0h] [rbp-48h]
  char v59; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v58 = &v37;
  v9 = 0;
  Fcb = 0LL;
  v48 = 0LL;
  Scb = 0LL;
  v39 = 0;
  v41 = 0;
  Srca = 0;
  v43 = 0;
  v40 = 0;
  v38 = 0;
  v42 = 0;
  v49 = (_DWORD *)a4;
  v59 = 0;
  if ( !Src[4] )
    goto LABEL_94;
  v11 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)Src + 6) == v11 )
  {
    v9 = -2147483642;
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2236603LL;
LABEL_91:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v36);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_94:
    if ( *((_BYTE *)Src + 48) )
    {
      if ( a4 )
      {
        v12 = a2[40];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *((_QWORD *)Src + 7) )
          {
            v25 = a2[39];
            if ( v25 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 168LL) + 8LL) )
                {
                  Fcb = v48;
                  v28 = v41;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)a4, 66, 0LL);
                  v48 = Fcb;
                  v40 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v26 = 1;
                  v39 = 1;
                  v27 = *((_QWORD *)Scb + 64);
                  if ( !v27 )
                  {
                    v28 = v41;
                    goto LABEL_38;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL), 1u);
                  v38 = 1;
                  v51 = 4;
                  v52 = *(_BYTE *)(a4 + 64);
                  v53 = 0;
                  v54 = a4 + 66;
                  v30 = (__int16 *)TxfLookupIsoName(*((_QWORD *)Scb + 64), &v51, 0LL, v57, v56);
                  v28 = v41;
                  while ( v30 )
                  {
                    v31 = *v30;
                    if ( (*v30 & 0x20) != 0 )
                    {
                      v39 = 1;
                      v28 = 0;
                      v41 = 0;
                      break;
                    }
                    v39 = 0;
                    if ( (v31 & 0x10) != 0 )
                      v28 = 1;
                    v41 = v28;
                    v30 = (__int16 *)TxfLookupNextIsoName(*((_QWORD *)Scb + 64), &v51, 0LL, v57, v56);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
                  v38 = 0;
                }
                v26 = v39;
LABEL_38:
                v18 = 1;
                v38 = 0;
                if ( v26 )
                {
                  v29 = v49;
                }
                else
                {
                  if ( v40 )
                  {
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v40 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[40] + 136LL), 1u);
                  v42 = 1;
                  v32 = a2[40];
                  if ( (*(_DWORD *)(v32 + 4) & 0x80000) != 0 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
                    v42 = 0;
                    Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)(*(_QWORD *)(a2[40] + 48LL) + 48LL), 66, &v55);
                    v48 = Fcb;
                    v40 = 1;
                    v33 = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v33;
                    v39 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v33 + 64) + 64LL) + 136LL), 1u);
                    v38 = 1;
                    if ( !TxfLookupIsoNameByFileId(*((_QWORD *)v33 + 64), a2 + 1, &v50) )
                    {
LABEL_64:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_43;
                    }
                    v34 = *(_QWORD *)(a2[40] + 48LL);
                    if ( *v49 != *(_DWORD *)(v34 + 48) )
                    {
                      *((_QWORD *)Src + 8) = *(_QWORD *)(v34 + 48);
                      v59 = 1;
                    }
                    v29 = v50 + 36;
                    v18 = 1;
                  }
                  else
                  {
                    v38 = 0;
                    v29 = v49;
                    v18 = 1;
                    if ( !v28 )
                    {
                      Srca = 1;
                      v38 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v29 + 33;
                  v17 = *((unsigned __int8 *)v29 + 64);
                  v44 = v17;
                  v19 = 1;
                  v45 = 1;
                  goto LABEL_22;
                }
                goto LABEL_64;
              }
              Fcb = v48;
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
        v44 = v17;
        v45 = 0;
LABEL_44:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v20 = Src[4];
        v21 = v20 + 2 * (v17 + v18);
        v47 = v21;
        if ( v21 <= Src[5] )
        {
          PoolWithTag = (char *)*((_QWORD *)Src + 2);
          goto LABEL_28;
        }
        if ( v21 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 2237126LL);
          local_unwind_0();
        }
        else
        {
          v22 = ((v21 + 71) & 0xFFFFFFC0) - 8;
          v47 = v22;
          if ( v22 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x7346744Eu);
            v50 = PoolWithTag;
            v24 = Src[4];
            if ( v24 )
            {
              memmove(PoolWithTag, *((const void **)Src + 2), v24);
              ExFreePoolWithTag(*((PVOID *)Src + 2), 0);
              LOWORD(v20) = Src[4];
              PoolWithTag = v50;
            }
            else
            {
              *((_DWORD *)Src + 9) = 2 * v17;
              LOWORD(v20) = 0;
            }
            *((_QWORD *)Src + 2) = PoolWithTag;
            Src[5] = v47;
LABEL_28:
            memmove(&PoolWithTag[2 * v17 + 2 * v19], PoolWithTag, (unsigned __int16)v20);
            memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v19), Srcb, 2LL * v17);
            if ( v19 )
              **((_WORD **)Src + 2) = 92;
            Src[4] += 2 * (v19 + v17);
            if ( v38 )
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
            if ( v42 )
              ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
            if ( v40 )
              NtfsReleaseFcbEx(a1, Fcb, 0);
            if ( v19 )
            {
              if ( !v59 )
                return v9;
              v9 = 31;
              if ( !NtfsStatusDebugFlags )
                return v9;
              v36 = 2237223LL;
              goto LABEL_91;
            }
            v9 = -2147483642;
            if ( NtfsStatusDebugFlags )
            {
              v36 = 2237219LL;
              goto LABEL_91;
            }
            return v9;
          }
        }
        v47 = 65534;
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
        v44 = 14;
        v45 = 0;
        Fcb = v48;
        goto LABEL_44;
      }
      Fcb = v48;
    }
    if ( a4 )
    {
      if ( !*((_BYTE *)Src + 32)
        || !a3
        || !*(_WORD *)(a3 + 624)
        || *((_BYTE *)Src + 48)
        && ((v14 = *(_QWORD *)(a3 + 176), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6208)) == 0 || v16 != a3) )
      {
        Srcb = (const wchar_t *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v44 = v17;
        v18 = 1;
        v19 = 1;
        v45 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 2236611LL);
  return 3221225530LL;
}
