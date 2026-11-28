/*
 * XREFs of NtfsEncryptStream @ 0x1C0047604
 * Callers:
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 */

char __fastcall NtfsEncryptStream(__int64 a1, __int64 a2, __int64 a3, __m128i **a4, char a5)
{
  char v9; // r15
  __int64 v10; // r8
  __m128i *v11; // r14
  __int64 v12; // r10
  bool v13; // zf
  __int64 v14; // rdx
  _DWORD *v15; // rdx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v20; // [rsp+28h] [rbp-E0h]
  __m128i v21[5]; // [rsp+70h] [rbp-98h] BYREF

  memset(v21, 0, 0x48uLL);
  v9 = 0;
  if ( a4[6] )
    v10 = a4[4][1].m128i_u32[0];
  else
    v10 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
    v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL),
    a4 + 2);
  v11 = *a4;
  v12 = *(_QWORD *)(a2 + 96);
  v21[0] = **a4;
  v21[1].m128i_i64[0] = v11[1].m128i_i64[0];
  v13 = a4[6] == 0LL;
  v21[0].m128i_i16[6] = _mm_srli_si128(*v21, 8).m128i_i16[2] | 0x4000;
  if ( v13 )
    v14 = *(unsigned int *)(a2 + 8);
  else
    v14 = a4[4][1].m128i_u32[0];
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v12 + 48),
    (unsigned int)a4[2],
    7,
    (__int64)v21,
    24,
    7,
    (__int64)v11,
    24,
    v14 << *(_BYTE *)(v12 + 492),
    (_WORD)v11 - *((_WORD *)a4 + 4),
    0,
    *(_DWORD *)(v12 + 360));
  LOBYTE(v20) = 0;
  NtfsRestartChangeValue(a4[1], (unsigned int)((_DWORD)v11 - *((_DWORD *)a4 + 2)), 0LL, v21, 24, v20);
  if ( a3 )
    *(_WORD *)(a3 + 444) |= 0x4000u;
  if ( (*(_DWORD *)(a2 + 176) & 0x4000) == 0 )
  {
    v9 = 1;
    v15 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v16 = v15[11];
    v17 = ~v16 & 0x4000;
    v15[11] = v17 | v16;
    v18 = *(_DWORD *)(a2 + 176);
    v15[1] |= 0x10u;
    v15[10] |= v17 & v18;
    *(_DWORD *)(a2 + 176) |= 0x4000u;
    *(_DWORD *)(a2 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1193603LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1193603LL);
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  if ( a5 )
    *(_DWORD *)(a2 + 4) |= 0x2000u;
  return v9;
}
