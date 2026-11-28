/*
 * XREFs of NtfsEncryptStream @ 0x1C00455C0
 * Callers:
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 */

char __fastcall NtfsEncryptStream(__int64 a1, __int64 a2, __int64 a3, __m128i **a4, char a5)
{
  char v6; // r14
  __int64 v8; // rdx
  __int64 v11; // r8
  _QWORD *v12; // r12
  __m128i *v13; // r15
  __int64 v14; // r10
  bool v15; // zf
  __int64 v16; // rdx
  _DWORD *v17; // rdx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v22; // [rsp+28h] [rbp-E0h]
  __m128i v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]

  v6 = 0;
  v8 = *(_QWORD *)(a2 + 96);
  if ( a4[6] )
    v11 = a4[4][1].m128i_u32[0];
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = a4 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v8 + 48), v11 << *(_BYTE *)(v8 + 484), *(unsigned int *)(v8 + 352), a4 + 2);
  v13 = *a4;
  v14 = *(_QWORD *)(a2 + 96);
  v23 = **a4;
  v24 = v13[1].m128i_i64[0];
  v15 = a4[6] == 0LL;
  v23.m128i_i16[6] = _mm_srli_si128(v23, 8).m128i_i16[2] | 0x4000;
  if ( v15 )
    v16 = *(unsigned int *)(a2 + 8);
  else
    v16 = a4[4][1].m128i_u32[0];
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v14 + 48),
    *v12,
    7,
    (__int64)&v23,
    24,
    7,
    (__int64)v13,
    24,
    v16 << *(_BYTE *)(v14 + 484),
    (_WORD)v13 - *((_WORD *)a4 + 4),
    0,
    *(_DWORD *)(v14 + 352));
  LOBYTE(v22) = 0;
  NtfsRestartChangeValue(a4[1], (unsigned int)((_DWORD)v13 - *((_DWORD *)a4 + 2)), 0LL, &v23, 24, v22);
  if ( a3 )
    *(_WORD *)(a3 + 444) |= 0x4000u;
  if ( (*(_DWORD *)(a2 + 176) & 0x4000) == 0 )
  {
    v6 = 1;
    v17 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v18 = v17[11];
    v19 = ~v18 & 0x4000;
    v17[11] = v19 | v18;
    v20 = *(_DWORD *)(a2 + 176);
    v17[1] |= 0x10u;
    v17[10] |= v19 & v20;
    *(_DWORD *)(a2 + 176) |= 0x4000u;
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1203218LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1203218LL);
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  if ( a5 )
    *(_DWORD *)(a2 + 4) |= 0x2000u;
  return v6;
}
