/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C0110280
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C0042964 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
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
  int v13; // esi
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r10
  __int16 v17; // r15
  char v18; // cl
  __int64 v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r13
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r13
  _BYTE v43[8]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v44; // [rsp+68h] [rbp-59h]
  __int64 v45; // [rsp+70h] [rbp-51h]
  int v46; // [rsp+78h] [rbp-49h] BYREF
  __int128 v47; // [rsp+80h] [rbp-41h] BYREF
  __int128 v48; // [rsp+90h] [rbp-31h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-21h]
  _QWORD v50[2]; // [rsp+A8h] [rbp-19h] BYREF

  v8 = a5;
  v9 = a4;
  v45 = a4;
  v11 = 0;
  v44 = a1;
  v12 = *(_QWORD *)(a6 + 176);
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v16 = a1;
  v17 = *(_WORD *)(v12 + 24);
  v43[0] = 0;
  if ( (v14 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v14 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x27) != 0
        || (v22 = *(_QWORD *)(a6 + 232)) != 0 && *(_WORD *)v22 >= 8u && (*(_DWORD *)(v22 + 4) & 3) != 0 )
      {
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
        {
          v25 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
          v16 = v44;
          v15 = v25;
          if ( v25 )
          {
            v9 = v45;
LABEL_94:
            if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(v16, v9) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676417LL);
                v16 = v44;
              }
              NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676417LL);
            }
            goto LABEL_7;
          }
        }
        else if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0
               && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v26 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 248LL);
          if ( !v26 || (v27 = *(_QWORD *)(v26 + 16)) == 0 || (*(_DWORD *)(v27 + 48) & 0x100) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v16, 3221226662LL, 676083LL);
              v16 = v44;
            }
            NtfsRaiseStatusInternal(v16, -1073740634, 0, 0, 676083LL);
          }
        }
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v33 = 676094LL;
      goto LABEL_99;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C008F250 & 0x80u) == 0 )
    goto LABEL_7;
  if ( !v18 )
  {
    if ( v14 && v14 != 3 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v24 & 0x4000) == 0 )
        goto LABEL_7;
      v15 = 65554;
      if ( (v24 & 0x10000000) != 0 )
        v15 = 65544;
      goto LABEL_94;
    }
    if ( (v17 & 0x4000) != 0 )
    {
      v29 = *(_QWORD *)(a6 + 96);
      v30 = *(_DWORD *)(v29 + 176);
      if ( (v30 & 0x10000000) == 0 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          if ( (v30 & 0x4000) != 0 )
          {
            v15 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v29 + 20) > 1u && (dword_1C008F2B4 & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v16, 3221225539LL, 676265LL);
                v16 = v44;
              }
              NtfsRaiseStatusInternal(v16, -1073741757, 0, 0, 676265LL);
            }
            v15 = 65537;
          }
        }
        else
        {
          if ( (dword_1C008F2B4 & 1) != 0 )
            goto LABEL_7;
          v15 = 65554;
        }
        goto LABEL_94;
      }
      v15 = 65540;
      if ( *(_DWORD *)(a3 + 240) != 160 )
        v15 = 65544;
LABEL_93:
      if ( !v15 )
        goto LABEL_7;
      goto LABEL_94;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x10) == 0 )
    {
      v31 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v31 & 0x4000) != 0 )
      {
        v32 = 65544;
        if ( (v31 & 0x10000000) == 0 )
          v32 = 65554;
        goto LABEL_92;
      }
    }
    if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) != 0
      || (v23 = *(_QWORD *)(a6 + 232)) != 0 && *(_WORD *)v23 >= 8u && (*(_DWORD *)(v23 + 4) & 3) != 0 )
    {
      v32 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
      v16 = v44;
      v9 = v45;
LABEL_92:
      v15 = v32;
      goto LABEL_93;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v33 = 676322LL;
LABEL_99:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, v33);
    v16 = v44;
    goto LABEL_7;
  }
  if ( qword_1C008F308 )
  {
    v21 = *(_QWORD *)(a6 + 96);
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 )
    {
      if ( byte_1C008F350 )
      {
        v47 = 0uLL;
        NtfsBuildNormalizedNameWithTxfIsolation(v16, v21, 0LL, 0, 0LL, 0LL, &v47);
        if ( *((_QWORD *)&v47 + 1) )
        {
          v13 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int128 *, _BYTE *))qword_1C008F308)(
                  *(_QWORD *)(a6 + 176),
                  a2,
                  (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0,
                  &v47,
                  v43);
          ExFreePoolWithTag(*((PVOID *)&v47 + 1), 0);
          if ( v13 < 0 )
          {
            v28 = v44;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v44, (unsigned int)v13, 676148LL);
            NtfsRaiseStatusInternal(v28, v13, 0, 0, 676148LL);
          }
        }
        v11 = v43[0];
        v16 = v44;
        v9 = v45;
        if ( v43[0] )
        {
          *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
          v11 = v43[0];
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
        NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676192LL);
        v16 = v44;
      }
      NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676192LL);
    }
    v15 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0 )
      v15 = 65540;
    goto LABEL_94;
  }
LABEL_7:
  *(_DWORD *)(a6 + 160) = v15;
  if ( v15 )
  {
    if ( (v15 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 96) + 4LL) |= 0x10000u;
    if ( qword_1C008F2B8 )
    {
      if ( !a5 )
      {
        v34 = *(_QWORD *)(v45 + 72);
        if ( v34 && (v35 = *(_QWORD *)(v34 + 24)) != 0 )
          v8 = *(_QWORD *)(v35 + 168);
        else
          v8 = *(_QWORD *)(a6 + 96);
      }
      v36 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 248LL);
      if ( v36 && (v37 = *(_QWORD *)(v36 + 16)) != 0 && (*(_DWORD *)(v37 + 48) & 0x100) != 0 )
      {
        v38 = *(_QWORD *)(a6 + 176);
        v15 |= 0x400u;
      }
      else
      {
        v38 = *(_QWORD *)(a6 + 176);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 12LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v15 |= 0x100u;
        }
      }
      v39 = v44;
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C008F2B8)(
              *(_QWORD *)(a6 + 96),
              v8,
              v38,
              v15,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) + 4LL) >> 25) & 1,
              v44,
              *(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 168,
              0LL);
      if ( v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v39, (unsigned int)v13, 676511LL);
        NtfsRaiseStatusInternal(v39, v13, 0, 0, 676511LL);
      }
      if ( *(_QWORD *)(a6 + 168) )
      {
        if ( (v15 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        {
          if ( qword_1C008F330 )
          {
            qword_1C008F330(v39, *(_QWORD *)(a6 + 96), a3 + 248, &v46);
            if ( *(_QWORD *)(a3 + 592) != -1LL )
            {
              *(_QWORD *)(a3 + 592) = v49;
              if ( v46 == 1 )
              {
                *(_DWORD *)(a3 + 184) |= 0x2000000u;
              }
              else if ( v46 == 2 )
              {
                *(_DWORD *)(a3 + 184) |= 0x4000000u;
              }
            }
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, 676522LL);
      }
    }
  }
  else if ( qword_1C008F310 )
  {
    if ( !*(_QWORD *)(a3 + 520)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0 )
    {
      if ( byte_1C008F350 )
      {
        v40 = *(_QWORD *)(a6 + 96);
        v48 = 0uLL;
        NtfsBuildNormalizedNameWithTxfIsolation(v16, v40, 0LL, 0, 0LL, 0LL, &v48);
        if ( *((_QWORD *)&v48 + 1) )
        {
          v41 = *(_QWORD *)(a3 + 168);
          v50[0] = 0LL;
          v50[1] = 0LL;
          v50[0] = *(_QWORD *)(v41 + 8);
          v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int128 *, __int64))qword_1C008F310)(
                  *(_QWORD *)(a6 + 176),
                  a2,
                  v50,
                  *(_QWORD *)(v41 + 96) + 7792LL,
                  0LL,
                  &v48,
                  v45 + 128);
          ExFreePoolWithTag(*((PVOID *)&v48 + 1), 0);
          if ( v13 < 0 )
          {
            v42 = v44;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v44, (unsigned int)v13, 676603LL);
            NtfsRaiseStatusInternal(v42, v13, 0, 0, 676603LL);
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
