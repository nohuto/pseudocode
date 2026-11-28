/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C0153430
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C000731C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C00449A4 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r12
  __int64 v9; // r11
  char v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r10
  __int16 v17; // r15
  char v18; // cl
  __int64 v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // r13
  int v26; // ecx
  __int64 v27; // rcx
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r13
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r13
  _BYTE v39[8]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v40; // [rsp+68h] [rbp-59h]
  __int64 v41; // [rsp+70h] [rbp-51h]
  int v42; // [rsp+78h] [rbp-49h] BYREF
  __int64 v43; // [rsp+80h] [rbp-41h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-39h] BYREF
  PVOID v45[2]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v46[2]; // [rsp+A8h] [rbp-19h] BYREF

  v8 = a5;
  v9 = a4;
  v41 = a4;
  v11 = 0;
  v40 = a1;
  v12 = *(_QWORD *)(a6 + 176);
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v16 = a1;
  v17 = *(_WORD *)(v12 + 24);
  v39[0] = 0;
  if ( (v14 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v14 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x27) == 0 )
      {
        v22 = *(_QWORD *)(a6 + 232);
        if ( !v22 || *(_WORD *)v22 < 8u || (*(_DWORD *)(v22 + 4) & 3) == 0 )
          goto LABEL_6;
      }
      if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
      {
        v24 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
        v16 = v40;
        v15 = v24;
        v9 = v41;
        if ( !v24 )
          goto LABEL_6;
        goto LABEL_93;
      }
      if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0 && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
      {
        if ( !RtlIsStateSeparationEnabled()
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 248LL) + 16LL) + 48LL) & 0x100) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v40, 3221226662LL, 676643LL);
          NtfsRaiseStatusInternal(v40, -1073740634, 0, 0, 676643LL);
        }
        v9 = v41;
        v16 = v40;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C0095350 & 0x80u) == 0 )
    goto LABEL_6;
  if ( !v18 )
  {
    if ( !v14 || v14 == 3 )
    {
      if ( (v17 & 0x4000) != 0 )
      {
        v27 = *(_QWORD *)(a6 + 96);
        v28 = *(_DWORD *)(v27 + 176);
        if ( (v28 & 0x10000000) == 0 )
        {
          if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
          {
            if ( (v28 & 0x4000) != 0 )
            {
              v15 = 65554;
            }
            else
            {
              if ( *(_DWORD *)(v27 + 20) > 1u && (dword_1C00953B4 & 1) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(v16, 3221225539LL, 676825LL);
                  v16 = v40;
                }
                NtfsRaiseStatusInternal(v16, -1073741757, 0, 0, 676825LL);
              }
              v15 = 65537;
            }
          }
          else
          {
            if ( (dword_1C00953B4 & 1) != 0 )
              goto LABEL_6;
            v15 = 65554;
          }
          goto LABEL_93;
        }
        v15 = 65540;
        if ( *(_DWORD *)(a3 + 240) != 160 )
          v15 = 65544;
      }
      else
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0
          || (v29 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL), (v29 & 0x4000) == 0) )
        {
          if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0
            || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) == 0 )
          {
            v23 = *(_QWORD *)(a6 + 232);
            if ( !v23 || *(_WORD *)v23 < 8u || (*(_DWORD *)(v23 + 4) & 3) == 0 )
              goto LABEL_6;
          }
          v30 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
          v16 = v40;
          v9 = v41;
        }
        else
        {
          v30 = 65544;
          if ( (v29 & 0x10000000) == 0 )
            v30 = 65554;
        }
        v15 = v30;
      }
      if ( !v15 )
        goto LABEL_6;
      goto LABEL_93;
    }
    v26 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
    if ( (v26 & 0x4000) == 0 )
      goto LABEL_6;
    v15 = 65554;
    if ( (v26 & 0x10000000) != 0 )
      v15 = 65544;
LABEL_93:
    if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(v16, v9) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676977LL);
        v16 = v40;
      }
      NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676977LL);
    }
    goto LABEL_6;
  }
  if ( qword_1C0095408 )
  {
    v21 = *(_QWORD *)(a6 + 96);
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 )
    {
      if ( byte_1C0095450 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(v16, v21, 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v13 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, PVOID *, _BYTE *))qword_1C0095408)(
                  *(_QWORD *)(a6 + 176),
                  a2,
                  (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0,
                  P,
                  v39);
          ExFreePoolWithTag(P[1], 0);
          if ( (v13 & 0x80000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags || v13 >= 0xFFFFFFED || v13 == -1073741802 || v13 + 2147483643 <= 1 )
            {
              v25 = v40;
            }
            else
            {
              v25 = v40;
              if ( v13 != -1073741608 )
                NtfsStatusTraceAndDebugInternal(v40, v13, 676708LL);
            }
            NtfsRaiseStatusInternal(v25, v13, 0, 0, 676708LL);
          }
        }
        v11 = v39[0];
        v16 = v40;
        v9 = v41;
        if ( v39[0] )
        {
          *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
          v11 = v39[0];
        }
      }
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 176) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v11 )
  {
    if ( TxfIsCurrentHandleInTransaction(v16, v9) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676752LL);
        v16 = v40;
      }
      NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676752LL);
    }
    v15 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0 )
      v15 = 65540;
    goto LABEL_93;
  }
LABEL_6:
  *(_DWORD *)(a6 + 160) = v15;
  if ( v15 )
  {
    if ( (v15 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 96) + 4LL) |= 0x10000u;
    if ( qword_1C00953B8 )
    {
      if ( !a5 )
      {
        v31 = *(_QWORD *)(v9 + 72);
        if ( v31 && (v32 = *(_QWORD *)(v31 + 24)) != 0 )
          v8 = *(_QWORD *)(v32 + 168);
        else
          v8 = *(_QWORD *)(a6 + 96);
      }
      if ( RtlIsStateSeparationEnabled()
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v33 = *(_QWORD *)(a6 + 176);
        v15 |= 0x400u;
      }
      else
      {
        v33 = *(_QWORD *)(a6 + 176);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 8LL) + 12LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v15 |= 0x100u;
        }
      }
      v34 = v40;
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C00953B8)(
              *(_QWORD *)(a6 + 96),
              v8,
              v33,
              v15,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) + 4LL) >> 25) & 1,
              v40,
              *(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 168,
              0LL);
      if ( v13 )
      {
        if ( NtfsStatusDebugFlags
          && (((v13 - 294) & 0xFFFFFFFA) != 0 || v13 == 295)
          && v13 < 0xFFFFFFED
          && v13 != -1073741608
          && v13 != -1073741802
          && v13 + 2147483643 > 1
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v34, v13, 677078LL);
        }
        NtfsRaiseStatusInternal(v34, v13, 0, 0, 677078LL);
      }
      if ( *(_QWORD *)(a6 + 168) )
      {
        v42 = 0;
        v43 = 0LL;
        if ( (v15 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        {
          if ( qword_1C0095430 )
          {
            qword_1C0095430(v34, *(_QWORD *)(a6 + 96), a3 + 248, &v42, &v43);
            if ( *(_QWORD *)(a3 + 600) != -1LL )
            {
              v35 = v43;
              *(_QWORD *)(a3 + 600) = v43;
              if ( v35 != -1 )
              {
                if ( v42 == 1 )
                {
                  *(_DWORD *)(a3 + 184) |= 0x2000000u;
                }
                else if ( v42 == 2 )
                {
                  *(_DWORD *)(a3 + 184) |= 0x4000000u;
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( qword_1C0095410 )
  {
    if ( !*(_QWORD *)(a3 + 520)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0 )
    {
      if ( byte_1C0095450 )
      {
        v36 = *(_QWORD *)(a6 + 96);
        *(_OWORD *)v45 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(v16, v36, 0LL, 0, 0LL, 0LL, v45);
        if ( v45[1] )
        {
          v37 = *(_QWORD *)(a3 + 168);
          v46[1] = 0LL;
          v46[0] = *(_QWORD *)(v37 + 8);
          v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, PVOID *, __int64))qword_1C0095410)(
                  *(_QWORD *)(a6 + 176),
                  a2,
                  v46,
                  *(_QWORD *)(v37 + 96) + 7912LL,
                  0LL,
                  v45,
                  v41 + 128);
          ExFreePoolWithTag(v45[1], 0);
          if ( (v13 & 0x80000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags || v13 >= 0xFFFFFFED || v13 == -1073741802 || v13 + 2147483643 <= 1 )
            {
              v38 = v40;
            }
            else
            {
              v38 = v40;
              if ( v13 != -1073741608 )
                NtfsStatusTraceAndDebugInternal(v40, v13, 677181LL);
            }
            NtfsRaiseStatusInternal(v38, v13, 0, 0, 677181LL);
          }
        }
      }
    }
  }
  return v13;
}
