/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C010BD30
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqi @ 0x1C003F0B0 (WPP_SF_qqqi.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010C130 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010C3C4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsTieredLcnLength @ 0x1C01103F0 (NtfsTieredLcnLength.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 *a2, __int64 a3, __int64 *a4, char a5)
{
  __int64 v6; // r14
  PVOID v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // r13
  char v13; // al
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // r13
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v21; // [rsp+88h] [rbp-B0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-A8h] BYREF
  int v23[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-90h]
  __int64 v25; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD v27[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-68h]
  _QWORD *v29; // [rsp+D8h] [rbp-60h]
  __int64 v30[2]; // [rsp+E0h] [rbp-58h] BYREF

  v6 = a3;
  v24 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  a2[186] += *a4;
  v10 = a2 + 63;
  v11 = (_QWORD *)a2[63];
  while ( 1 )
  {
    v27[1] = v11;
    if ( v11 == v10 )
      break;
    v12 = v11 - 1;
    v29 = v11 - 1;
    v25 = 0LL;
    do
    {
      v13 = NtfsTieredLcnLength((_DWORD)v9, (int)v11 - 8, v6, *a4, (__int64)&v26, (__int64)v27, (__int64)&v25);
      if ( v26 == -1 )
        break;
      LODWORD(v9) = v27[0];
      if ( v27[0] > (__int64)v12[17] )
        v12[17] = v27[0];
    }
    while ( v13 );
    v11 = (_QWORD *)*v11;
    v9 = Bcb;
    v10 = a2 + 63;
  }
  if ( (a5 & 2) != 0 )
  {
    v30[0] = v6;
    v30[1] = *a4;
    NtfsWriteLog(a1, a2[9], v9, 10, v30, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  v14 = *a4;
  while ( v14 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v6, (int)v23, &BitMapHeader, (__int64)&Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v23,
        v6);
    }
    v28 = *(_QWORD *)v23;
    v15 = v6 - v23[0];
    v20 = v6 - v23[0];
    v16 = *a4;
    if ( *a4 > (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v23[0])) )
      LODWORD(v16) = BitMapHeader.SizeOfBitMap - v15;
    if ( RtlAreBitsSet(&BitMapHeader, v15, v16) )
    {
      v21 = __PAIR64__(v16, v15);
      NtfsWriteLog(
        a1,
        a2[9],
        Bcb,
        22,
        (__int64 *)&v21,
        8,
        21,
        (__int64 *)&v21,
        8,
        v28 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      a2[37] += (unsigned int)v16;
      v17 = a2[37];
      v18 = a2[1027];
      if ( v18 < v17 )
      {
        _InterlockedCompareExchange64(a2 + 1027, v17, v18);
        v15 = v20;
        v6 = v24;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v15, (unsigned int)v16);
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v14 = *a4 - (unsigned int)v16;
    *a4 = v14;
    v6 += (unsigned int)v16;
    v24 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
