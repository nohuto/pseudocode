/*
 * XREFs of NtfsCommonCreateOnNewStack @ 0x1C013F640
 * Callers:
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompleteCreateRequest @ 0x1C0116FC0 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v6; // ebx
  unsigned int v7; // eax
  __int64 result; // rax
  int v9; // ecx
  _QWORD v10[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+48h] [rbp-20h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v10[0] = a1;
  v10[1] = a2;
  v10[2] = a3;
  v11 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout, v10, 0x6000uLL, 0, 0LL);
  v7 = *(_DWORD *)(a1 + 12) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 12) = v7;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741801 )
      v6 = -1073741670;
    NtfsCompleteCreateRequest(a1, a3, a2, v6);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656471LL);
    return (unsigned int)v6;
  }
  else
  {
    if ( (v7 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 12) = v7 & 0xFFFFFFFD;
      v9 = DWORD2(v11);
      if ( NtfsStatusDebugFlags && DWORD2(v11) )
      {
        NtfsStatusTraceAndDebugInternal(a1, DWORD2(v11), 656491LL);
        v9 = DWORD2(v11);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v9, a2 != 0LL, v9 >= 0);
    }
    result = *((_QWORD *)&v11 + 1);
    if ( NtfsStatusDebugFlags )
    {
      if ( DWORD2(v11) )
      {
        NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v11), 656494LL);
        return *((_QWORD *)&v11 + 1);
      }
    }
  }
  return result;
}
