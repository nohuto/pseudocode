/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00F2EF0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C003CC70 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7)
{
  __int64 v7; // r13
  __int64 v9; // r10
  __int64 v11; // r9
  char v12; // dl
  __int64 v13; // rcx
  __int64 v15; // r8
  int v16; // r15d
  unsigned int v17; // ebx
  __int16 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r12
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // edx
  __int64 v29; // rdx
  int v30; // edx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  _BYTE v39[8]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v40; // [rsp+68h] [rbp-59h]
  int v41; // [rsp+70h] [rbp-51h] BYREF
  __int64 v42; // [rsp+78h] [rbp-49h]
  __int128 v43; // [rsp+80h] [rbp-41h] BYREF
  __int128 v44; // [rsp+90h] [rbp-31h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v46[2]; // [rsp+A8h] [rbp-19h] BYREF

  v7 = a5;
  v9 = a4;
  v40 = a4;
  v42 = a2;
  v11 = *(_QWORD *)(a6 + 160);
  v12 = 0;
  v13 = *(_QWORD *)(a2 + 56);
  v15 = a7;
  v16 = 0;
  v17 = 0;
  v18 = *(_WORD *)(v11 + 24);
  v39[0] = 0;
  if ( ((v13 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v13 == 1) && !a7 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
    if ( (*(_DWORD *)(v19 + 20) & 0x27) == 0 )
    {
      v20 = *(_QWORD *)(a6 + 208);
      if ( !v20 || *(_WORD *)v20 < 8u || (*(_DWORD *)(v20 + 4) & 3) == 0 )
        goto LABEL_10;
    }
    if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0 )
    {
      if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0 && (*(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL) & 0x10000000) == 0 )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
        if ( !v25 || (v26 = *(_QWORD *)(v25 + 16)) == 0 || (*(_DWORD *)(v26 + 48) & 0x100) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226662LL, 675171LL);
          NtfsRaiseStatusInternal(a1, -1073740634, 0, 0, 675171LL);
        }
      }
      goto LABEL_10;
    }
    v17 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 80));
    if ( !v17 )
    {
LABEL_10:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_13:
        v22 = v40;
        goto LABEL_14;
      }
      v21 = 675182LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, v21);
      goto LABEL_13;
    }
    goto LABEL_84;
  }
  if ( (dword_1C0087210 & 0x80u) == 0 )
    goto LABEL_90;
  if ( a7 )
  {
    if ( qword_1C00872D0 && (*(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL) & 0x10000000) == 0 && byte_1C0087310 )
    {
      v27 = *(_QWORD *)(a6 + 80);
      v43 = 0uLL;
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v27, a7, 0, 0LL, 0LL, &v43);
      if ( *((_QWORD *)&v43 + 1) )
      {
        v16 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int128 *, _BYTE *))qword_1C00872D0)(
                *(_QWORD *)(a6 + 160),
                v42,
                (*(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL) & 0x10000000) != 0,
                &v43,
                v39);
        ExFreePoolWithTag(*((PVOID *)&v43 + 1), 0);
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 675236LL);
          NtfsRaiseStatusInternal(a1, v16, 0, 0, 675236LL);
        }
      }
      v12 = v39[0];
      v9 = v40;
      if ( v39[0] )
      {
        *(_DWORD *)(*(_QWORD *)(a6 + 160) + 16LL) |= 0x8000u;
        v12 = v39[0];
      }
    }
    if ( (!a5 || (*(_DWORD *)(a5 + 160) & 0x4000) == 0) && (v18 & 0x4000) == 0 && !v12 )
      goto LABEL_13;
    if ( TxfIsCurrentHandleInTransaction(a1, v9) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 675280LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 675280LL);
    }
    v17 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL) & 0x10000000) != 0 )
      v17 = 65540;
    goto LABEL_84;
  }
  if ( v13 && v13 != 3 )
  {
    v28 = *(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL);
    if ( (v28 & 0x4000) != 0 )
    {
      v17 = 65554;
      if ( (v28 & 0x10000000) != 0 )
        v17 = 65544;
      goto LABEL_84;
    }
LABEL_90:
    v22 = v9;
    goto LABEL_14;
  }
  if ( (v18 & 0x4000) == 0 )
  {
    if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 || (v30 = *(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL), (v30 & 0x4000) == 0) )
    {
      if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL) & 0x27) == 0 )
      {
        v32 = *(_QWORD *)(a6 + 208);
        if ( !v32 || *(_WORD *)v32 < 8u || (*(_DWORD *)(v32 + 4) & 3) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v21 = 675410LL;
            goto LABEL_12;
          }
          goto LABEL_90;
        }
      }
      v31 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 80));
    }
    else
    {
      v31 = 65544;
      if ( (v30 & 0x10000000) == 0 )
        v31 = 65554;
    }
    v17 = v31;
LABEL_83:
    if ( !v17 )
      goto LABEL_13;
    goto LABEL_84;
  }
  v29 = *(_QWORD *)(a6 + 80);
  v15 = *(unsigned int *)(v29 + 160);
  if ( (v15 & 0x10000000) != 0 )
  {
    v17 = 65540;
    if ( *(_DWORD *)(a3 + 240) != 160 )
      v17 = 65544;
    goto LABEL_83;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
  {
    if ( (v15 & 0x4000) != 0 )
    {
      v17 = 65554;
    }
    else
    {
      if ( *(_DWORD *)(v29 + 20) > 1u && (dword_1C0087274 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 675353LL);
        NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 675353LL);
      }
      v17 = 65537;
    }
    goto LABEL_84;
  }
  if ( (dword_1C0087274 & 1) != 0 )
    goto LABEL_90;
  v17 = 65554;
LABEL_84:
  v22 = v40;
  if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(a1, v40) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 675505LL);
    NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 675505LL);
  }
LABEL_14:
  *(_DWORD *)(a6 + 144) = v17;
  if ( v17 )
  {
    if ( (v17 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 80) + 4LL) |= 0x10000u;
    if ( qword_1C0087278 )
    {
      if ( !a5 )
      {
        v23 = *(_QWORD *)(v22 + 72);
        if ( v23 && (v24 = *(_QWORD *)(v23 + 24)) != 0 )
          v7 = *(_QWORD *)(v24 + 168);
        else
          v7 = *(_QWORD *)(a6 + 80);
      }
      v33 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
      if ( v33 && (v34 = *(_QWORD *)(v33 + 16)) != 0 && (*(_DWORD *)(v34 + 48) & 0x100) != 0 )
      {
        v35 = *(_QWORD *)(a6 + 160);
        v17 |= 0x400u;
      }
      else
      {
        v35 = *(_QWORD *)(a6 + 160);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 12LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(a6 + 80) + 160LL) & 0x10000000) == 0 )
        {
          v17 |= 0x100u;
        }
      }
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C0087278)(
              *(_QWORD *)(a6 + 80),
              v7,
              v35,
              v17,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 80) + 88LL) + 4LL) >> 25) & 1,
              a1,
              *(_QWORD *)(*(_QWORD *)(a6 + 80) + 88LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 152,
              0LL);
      if ( v16 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 675599LL);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 675599LL);
      }
      if ( *(_QWORD *)(a6 + 152) )
      {
        if ( (v17 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        {
          if ( qword_1C00872F8 )
          {
            qword_1C00872F8(a1, *(_QWORD *)(a6 + 80), a3 + 248, &v41, &v45);
            if ( *(_QWORD *)(a3 + 592) != -1LL )
            {
              *(_QWORD *)(a3 + 592) = v45;
              if ( v41 == 1 )
              {
                *(_DWORD *)(a3 + 184) |= 0x2000000u;
              }
              else if ( v41 == 2 )
              {
                *(_DWORD *)(a3 + 184) |= 0x4000000u;
              }
            }
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, 675610LL);
      }
    }
  }
  else if ( !*(_QWORD *)(a3 + 520) )
  {
    if ( qword_1C00872D8 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 160) + 8LL) + 8LL) + 20LL) & 6) != 0 )
      {
        if ( byte_1C0087310 )
        {
          v37 = *(_QWORD *)(a6 + 80);
          v44 = 0uLL;
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v37, v15, 0, 0LL, 0LL, &v44);
          if ( *((_QWORD *)&v44 + 1) )
          {
            v38 = *(_QWORD *)(a3 + 168);
            v46[1] = 0LL;
            v46[0] = *(_QWORD *)(v38 + 8);
            v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int128 *, __int64))qword_1C00872D8)(
                    *(_QWORD *)(a6 + 160),
                    v42,
                    v46,
                    *(_QWORD *)(v38 + 88) + 7512LL,
                    0LL,
                    &v44,
                    v22 + 128);
            ExFreePoolWithTag(*((PVOID *)&v44 + 1), 0);
            if ( v16 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 675691LL);
              NtfsRaiseStatusInternal(a1, v16, 0, 0, 675691LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v16;
}
