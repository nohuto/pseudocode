/*
 * XREFs of NtfsCommonCreateOnNewStack @ 0x1C0106D18
 * Callers:
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompleteCreateRequest @ 0x1C0204D38 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v11; // ecx
  _QWORD v12[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v12[0] = a1;
  v12[1] = a2;
  v12[2] = a3;
  v13 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout, v12, 0x6000uLL, 0, 0LL);
  v8 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 16) = v8;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( v6 == -1073741801 )
      v6 = -1073741670;
    NtfsCompleteCreateRequest(a1, a3, a2, v6);
    if ( NtfsStatusDebugFlags
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 656678LL);
    }
    return v6;
  }
  else
  {
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v8 & 0xFFFFFFFD;
      v11 = DWORD2(v13);
      if ( NtfsStatusDebugFlags
        && DWORD2(v13) != 294
        && DWORD2(v13)
        && (unsigned int)(DWORD2(v13) - 298) > 1
        && DWORD2(v13) < 0xFFFFFFED
        && DWORD2(v13) != -1073741608
        && DWORD2(v13) != -1073741802
        && (unsigned int)(DWORD2(v13) + 2147483643) > 1
        && DWORD2(v13) != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, DWORD2(v13), 656698LL);
        v11 = DWORD2(v13);
      }
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v11, v7, v11 >= 0);
    }
    v9 = DWORD2(v13);
    if ( NtfsStatusDebugFlags
      && DWORD2(v13)
      && DWORD2(v13) != 294
      && DWORD2(v13) != -1073741608
      && (unsigned int)(DWORD2(v13) - 298) > 1
      && DWORD2(v13) < 0xFFFFFFED
      && DWORD2(v13) != -1073741802
      && (unsigned int)(DWORD2(v13) + 2147483643) > 1
      && DWORD2(v13) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v13), 656701LL);
      return DWORD2(v13);
    }
    return v9;
  }
}
