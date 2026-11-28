/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C00DD584
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsSetTunneledData @ 0x1C00A5D1C (NtfsSetTunneledData.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 *a10)
{
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  PVOID v22[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v23[10]; // [rsp+B0h] [rbp-88h] BYREF
  int v24; // [rsp+170h] [rbp+38h]

  memset(v22, 0, 0x58uLL);
  if ( !a3 )
    a7 |= 0x20u;
  v24 = ((unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) != 0 ? 1716519 : 5910823) & a7;
  if ( a3 )
    v24 |= 0x10000000u;
  if ( a4 )
    v24 |= 0x20000000u;
  if ( a5 )
    v24 |= 0x800u;
  if ( a6 )
  {
    v24 |= 0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 671071LL);
  }
  *(_DWORD *)(a2 + 160) = v24;
  v14 = MEMORY[0xFFFFF78000000014];
  if ( a9 )
  {
    NtfsSetTunneledData(a1, a2, a9);
    v15 = *(_QWORD *)(a2 + 112);
  }
  else
  {
    *(_QWORD *)(a2 + 112) = MEMORY[0xFFFFF78000000014];
    v15 = v14;
  }
  *(_QWORD *)(a2 + 120) = v14;
  *(_QWORD *)(a2 + 128) = v14;
  *(_QWORD *)(a2 + 136) = v14;
  v16 = v14;
  v17 = v14;
  if ( a10 )
  {
    v18 = *a10;
    if ( *a10 > 0 )
    {
      *(_QWORD *)(a2 + 112) = v18;
      v15 = v18;
    }
    v19 = a10[1];
    if ( v19 > 0 )
    {
      *(_QWORD *)(a2 + 136) = v19;
      v16 = v19;
    }
    v20 = a10[2];
    if ( v20 > 0 )
    {
      *(_QWORD *)(a2 + 120) = v20;
      v17 = v20;
    }
    v21 = a10[3];
    if ( v21 > 0 )
    {
      *(_QWORD *)(a2 + 128) = v21;
      v14 = v21;
    }
  }
  *(_QWORD *)(a2 + 176) = v16;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  memset(v23, 0, 0x48uLL);
  v23[0] = v15;
  v23[1] = v17;
  v23[2] = v14;
  v23[3] = v16;
  LODWORD(v23[4]) = *(_DWORD *)(a2 + 160);
  LODWORD(v23[6]) = *(_DWORD *)(a2 + 248);
  HIDWORD(v23[6]) = *(_DWORD *)(a2 + 256);
  v23[8] = *(_QWORD *)(a2 + 264);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD *, int, _WORD, _QWORD, _BYTE, PVOID *))NtfsCreateAttributeWithValue)(
    a1,
    a2,
    16LL,
    0LL,
    v23,
    72,
    0,
    0LL,
    0,
    v22);
  *(_DWORD *)(a2 + 172) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  if ( v22[2] )
  {
    CcUnpinData(v22[2]);
    v22[2] = 0LL;
  }
  if ( v22[5] )
  {
    CcUnpinData(v22[5]);
    v22[5] = 0LL;
  }
  if ( v22[9] )
    CcUnpinData(v22[9]);
}
