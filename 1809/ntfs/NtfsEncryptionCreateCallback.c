/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00C5090
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C0040B0C (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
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
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r13
  int v27; // ecx
  __int64 v28; // rcx
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r13
  __int64 v39; // rcx
  __int64 v40; // r13
  _BYTE v41[8]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v42; // [rsp+68h] [rbp-59h]
  __int64 v43; // [rsp+70h] [rbp-51h]
  int v44; // [rsp+78h] [rbp-49h] BYREF
  __int64 v45; // [rsp+80h] [rbp-41h] BYREF
  PVOID P; // [rsp+88h] [rbp-39h]
  __int64 v47; // [rsp+90h] [rbp-31h] BYREF
  PVOID v48; // [rsp+98h] [rbp-29h]
  __int64 v49; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v50[2]; // [rsp+A8h] [rbp-19h] BYREF

  v8 = a5;
  v9 = a4;
  v43 = a4;
  v11 = 0;
  v42 = a1;
  v12 = *(_QWORD *)(a6 + 176);
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v16 = a1;
  v17 = *(_WORD *)(v12 + 24);
  v41[0] = 0;
  if ( (v14 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v14 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x27) != 0
        || (v21 = *(_QWORD *)(a6 + 232)) != 0 && *(_WORD *)v21 >= 8u && (*(_DWORD *)(v21 + 4) & 3) != 0 )
      {
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
        {
          v23 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
          v16 = v42;
          v15 = v23;
          if ( v23 )
          {
            v9 = v43;
LABEL_93:
            if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(v16, v9) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676424LL);
                v16 = v42;
              }
              NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676424LL);
            }
            goto LABEL_7;
          }
        }
        else if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0
               && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
          if ( !v24 || (v25 = *(_QWORD *)(v24 + 16)) == 0 || (*(_DWORD *)(v25 + 48) & 0x100) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v16, 3221226662LL, 676090LL);
              v16 = v42;
            }
            NtfsRaiseStatusInternal(v16, -1073740634, 0, 0, 676090LL);
          }
        }
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v32 = 676101LL;
      goto LABEL_98;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C0090350 & 0x80u) == 0 )
    goto LABEL_7;
  if ( !v18 )
  {
    if ( v14 && v14 != 3 )
    {
      v27 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v27 & 0x4000) == 0 )
        goto LABEL_7;
      v15 = 65554;
      if ( (v27 & 0x10000000) != 0 )
        v15 = 65544;
      goto LABEL_93;
    }
    if ( (v17 & 0x4000) != 0 )
    {
      v28 = *(_QWORD *)(a6 + 96);
      v29 = *(_DWORD *)(v28 + 176);
      if ( (v29 & 0x10000000) == 0 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          if ( (v29 & 0x4000) != 0 )
          {
            v15 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v28 + 20) > 1u && (dword_1C00903B4 & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v16, 3221225539LL, 676272LL);
                v16 = v42;
              }
              NtfsRaiseStatusInternal(v16, -1073741757, 0, 0, 676272LL);
            }
            v15 = 65537;
          }
        }
        else
        {
          if ( (dword_1C00903B4 & 1) != 0 )
            goto LABEL_7;
          v15 = 65554;
        }
        goto LABEL_93;
      }
      v15 = 65540;
      if ( *(_DWORD *)(a3 + 240) != 160 )
        v15 = 65544;
LABEL_92:
      if ( !v15 )
        goto LABEL_7;
      goto LABEL_93;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x10) == 0 )
    {
      v30 = *(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL);
      if ( (v30 & 0x4000) != 0 )
      {
        v31 = 65544;
        if ( (v30 & 0x10000000) == 0 )
          v31 = 65554;
        goto LABEL_91;
      }
    }
    if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) != 0
      || (v22 = *(_QWORD *)(a6 + 232)) != 0 && *(_WORD *)v22 >= 8u && (*(_DWORD *)(v22 + 4) & 3) != 0 )
    {
      v31 = NtfsOpenExistingEncryptedStream(v16, a3, *(_QWORD *)(a6 + 96));
      v16 = v42;
      v9 = v43;
LABEL_91:
      v15 = v31;
      goto LABEL_92;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v32 = 676329LL;
LABEL_98:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, v32);
    LODWORD(v16) = v42;
    goto LABEL_7;
  }
  if ( qword_1C0090410 && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 && byte_1C0090458 )
  {
    v45 = 0LL;
    P = 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(v16, 0LL, 0LL, (__int64)&v45);
    if ( P )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int64 *, _BYTE *))qword_1C0090410)(
              *(_QWORD *)(a6 + 176),
              a2,
              (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0,
              &v45,
              v41);
      ExFreePoolWithTag(P, 0);
      if ( v13 < 0 )
      {
        v26 = v42;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v42, (unsigned int)v13, 676155LL);
        NtfsRaiseStatusInternal(v26, v13, 0, 0, 676155LL);
      }
    }
    v11 = v41[0];
    v16 = v42;
    v9 = v43;
    if ( v41[0] )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
      v11 = v41[0];
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 176) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v11 )
  {
    if ( TxfIsCurrentHandleInTransaction(v16, v9) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v16, 3222863934LL, 676199LL);
        v16 = v42;
      }
      NtfsRaiseStatusInternal(v16, -1072103362, 0, 0, 676199LL);
    }
    v15 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) != 0 )
      v15 = 65540;
    goto LABEL_93;
  }
LABEL_7:
  *(_DWORD *)(a6 + 160) = v15;
  if ( v15 )
  {
    if ( (v15 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 96) + 4LL) |= 0x10000u;
    if ( qword_1C00903B8 )
    {
      if ( !a5 )
      {
        v33 = *(_QWORD *)(v43 + 72);
        if ( v33 && (v34 = *(_QWORD *)(v33 + 24)) != 0 )
          v8 = *(_QWORD *)(v34 + 168);
        else
          v8 = *(_QWORD *)(a6 + 96);
      }
      v35 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
      if ( v35 && (v36 = *(_QWORD *)(v35 + 16)) != 0 && (*(_DWORD *)(v36 + 48) & 0x100) != 0 )
      {
        v37 = *(_QWORD *)(a6 + 176);
        v15 |= 0x400u;
      }
      else
      {
        v37 = *(_QWORD *)(a6 + 176);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 12LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(a6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v15 |= 0x100u;
        }
      }
      v38 = v42;
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C00903B8)(
              *(_QWORD *)(a6 + 96),
              v8,
              v37,
              v15,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) + 4LL) >> 25) & 1,
              v42,
              *(_QWORD *)(*(_QWORD *)(a6 + 96) + 96LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 168,
              0LL);
      if ( v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v38, (unsigned int)v13, 676518LL);
        NtfsRaiseStatusInternal(v38, v13, 0, 0, 676518LL);
      }
      if ( *(_QWORD *)(a6 + 168) )
      {
        if ( (v15 & 0x20002) == 0x20002 && (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        {
          if ( qword_1C0090438 )
          {
            qword_1C0090438(v38, *(_QWORD *)(a6 + 96), a3 + 248, &v44, &v49);
            if ( *(_QWORD *)(a3 + 592) != -1LL )
            {
              *(_QWORD *)(a3 + 592) = v49;
              if ( v44 == 1 )
              {
                *(_DWORD *)(a3 + 184) |= 0x2000000u;
              }
              else if ( v44 == 2 )
              {
                *(_DWORD *)(a3 + 184) |= 0x4000000u;
              }
            }
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, 676529LL);
      }
    }
  }
  else if ( qword_1C0090418 )
  {
    if ( !*(_QWORD *)(a3 + 520)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0 )
    {
      if ( byte_1C0090458 )
      {
        v47 = 0LL;
        v48 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(v16, 0LL, 0LL, (__int64)&v47);
        if ( v48 )
        {
          v39 = *(_QWORD *)(a3 + 168);
          v50[1] = 0LL;
          v50[0] = *(_QWORD *)(v39 + 8);
          v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int64 *, __int64))qword_1C0090418)(
                  *(_QWORD *)(a6 + 176),
                  a2,
                  v50,
                  *(_QWORD *)(v39 + 96) + 7792LL,
                  0LL,
                  &v47,
                  v43 + 128);
          ExFreePoolWithTag(v48, 0);
          if ( v13 < 0 )
          {
            v40 = v42;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v42, (unsigned int)v13, 676610LL);
            NtfsRaiseStatusInternal(v40, v13, 0, 0, 676610LL);
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
