/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C0117C00
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTunneledData @ 0x1C012F6EC (NtfsSetTunneledData.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int *a8,
        char a9,
        int a10,
        __int64 a11,
        _QWORD *a12)
{
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // r14
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  PVOID v25[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v26[10]; // [rsp+B0h] [rbp-88h] BYREF
  int v27; // [rsp+170h] [rbp+38h]

  memset(v25, 0, 0x58uLL);
  if ( a9 || (v16 = NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) == 0, v17 = 1716519, v16) )
    v17 = 5910823;
  v27 = v17 & a7;
  if ( a3 )
    v27 |= 0x10000000u;
  if ( a4 )
    v27 |= 0x20000000u;
  if ( a5 )
    v27 |= 0x800u;
  if ( a6 )
  {
    v27 |= 0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 671714LL);
  }
  *(_DWORD *)(a2 + 176) = v27;
  v18 = MEMORY[0xFFFFF78000000014];
  if ( a11 )
    NtfsSetTunneledData(a1, a2, a11);
  else
    *(_QWORD *)(a2 + 128) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 136) = v18;
  *(_QWORD *)(a2 + 144) = v18;
  *(_QWORD *)(a2 + 152) = v18;
  v19 = v18;
  v20 = v18;
  if ( a12 )
  {
    if ( (__int64)*a12 > 0 )
      *(_QWORD *)(a2 + 128) = *a12;
    v22 = a12[1];
    if ( v22 > 0 )
    {
      *(_QWORD *)(a2 + 152) = v22;
      v19 = v22;
    }
    v23 = a12[2];
    if ( v23 > 0 )
    {
      *(_QWORD *)(a2 + 136) = v23;
      v20 = v23;
    }
    v24 = a12[3];
    if ( v24 > 0 )
    {
      *(_QWORD *)(a2 + 144) = v24;
      v18 = v24;
    }
  }
  *(_QWORD *)(a2 + 192) = v19;
  *(_QWORD *)(a2 + 160) = 0LL;
  *(_QWORD *)(a2 + 168) = 0LL;
  if ( a8 )
  {
    v21 = *a8;
    if ( (*a8 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 16) |= 0x400u;
      v21 = *a8;
    }
    *(_BYTE *)(a2 + 36) = (v21 >> 4) & 3;
    *(_BYTE *)(a2 + 37) = BYTE1(*a8) & 0xF;
  }
  memset(v26, 0, 0x48uLL);
  v26[0] = *(_QWORD *)(a2 + 128);
  v26[1] = v20;
  v26[2] = v18;
  v26[3] = v19;
  LODWORD(v26[4]) = *(_DWORD *)(a2 + 176);
  if ( a8 )
    LODWORD(v26[5]) = *a8;
  LODWORD(v26[6]) = *(_DWORD *)(a2 + 264);
  HIDWORD(v26[6]) = *(_DWORD *)(a2 + 272);
  v26[8] = *(_QWORD *)(a2 + 280);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD *, int, _WORD, _QWORD, _BYTE, PVOID *))NtfsCreateAttributeWithValue)(
    a1,
    a2,
    16LL,
    0LL,
    v26,
    72,
    0,
    0LL,
    0,
    v25);
  *(_DWORD *)(a2 + 188) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  if ( v25[2] )
  {
    CcUnpinData(v25[2]);
    v25[2] = 0LL;
  }
  if ( v25[5] )
  {
    CcUnpinData(v25[5]);
    v25[5] = 0LL;
  }
  if ( v25[9] )
    CcUnpinData(v25[9]);
}
