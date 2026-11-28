/*
 * XREFs of NtfsAdvanceMdl @ 0x1C003D6B8
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C000B020 (NtfsSetupSubrequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAdvanceMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v6; // r11d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rsi
  __int16 v9; // cx
  __int64 v10; // rax
  int v11; // edx
  __int16 v12; // cx
  unsigned int v13; // r8d
  int v14; // ecx
  unsigned int v15; // r14d
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx

  _InterlockedAdd(&NtfsTrackAdvanceMdl, 1u);
  **(_DWORD **)(a1 + 168) |= 0x8000u;
  if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    *(_DWORD *)(a1 + 4) |= 0x4000u;
  v4 = *(unsigned int *)(a2 + 40);
  if ( a3 < (unsigned int)v4 )
  {
    v6 = *(_DWORD *)(a2 + 44);
    v7 = 0;
    v8 = (((v6 + *(_DWORD *)(a2 + 32)) & 0xFFFuLL) + v4 + 4095) >> 12;
    if ( v6 )
    {
      v9 = *(_WORD *)(a2 + 10) & 1;
      v10 = (unsigned int)(4096 - v6);
      if ( a3 < (unsigned int)v10 )
      {
        *(_DWORD *)(a2 + 40) = v4 - a3;
        *(_DWORD *)(a2 + 44) = v6 + a3;
        if ( v9 )
          *(_QWORD *)(a2 + 24) += a3;
        return 0LL;
      }
      *(_QWORD *)(a2 + 32) += 4096LL;
      LODWORD(v4) = v4 - v10;
      a3 -= v10;
      *(_QWORD *)(a2 + 40) = (unsigned int)v4;
      if ( v9 )
        *(_QWORD *)(a2 + 24) += v10;
      v7 = 1;
    }
    if ( a3 )
    {
      v11 = v4 - a3;
      v12 = a3;
      v13 = a3 >> 12;
      v14 = v12 & 0xFFF;
      v7 += v13;
      *(_QWORD *)(a2 + 32) += (unsigned __int64)v13 << 12;
      *(_DWORD *)(a2 + 40) = v11;
      *(_DWORD *)(a2 + 44) = v14;
      if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
        *(_QWORD *)(a2 + 24) += v14 + (v13 << 12);
    }
    if ( v7 )
    {
      v15 = 0;
      if ( v8 != 1 )
      {
        v16 = 0LL;
        do
        {
          v17 = v8 - v7;
          v18 = v16;
          if ( v16 < v17 )
          {
            v19 = v7 % v8;
            do
            {
              v20 = *(_QWORD *)(a2 + 8 * v16 + 48);
              v21 = v19 + v16;
              ++v15;
              *(_QWORD *)(a2 + 8 * v16 + 48) = *(_QWORD *)(a2 + 8 * (v19 + v16) + 48);
              v16 = v15;
              *(_QWORD *)(a2 + 8 * v21 + 48) = v20;
            }
            while ( v15 < v17 );
          }
          v22 = (v8 - v18) % v7;
          if ( !v22 )
            break;
          v7 -= v22;
          v16 = v15;
        }
        while ( v15 < v8 - 1 );
      }
    }
    return 0LL;
  }
  _InterlockedAdd(&NtfsTrackAdvanceMdl2, 1u);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225712LL, 798905LL);
  return 3221225712LL;
}
