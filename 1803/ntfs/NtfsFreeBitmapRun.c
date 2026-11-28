/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00B69EC
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003C004 (WPP_SF_qqxx.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B6D20 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsTieredLcnLength @ 0x1C00BA328 (NtfsTieredLcnLength.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00BB4E0 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rsi
  PVOID v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // r15
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // r13
  unsigned int v14; // edi
  __int64 v15; // r15
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  PVOID Bcb; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v19; // [rsp+78h] [rbp-80h]
  _DWORD v20[2]; // [rsp+80h] [rbp-78h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-70h] BYREF
  int v22[2]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-50h] BYREF
  _QWORD v25[4]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+110h] [rbp+18h]

  v26 = a3;
  v5 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v8 = 0LL;
  Bcb = 0LL;
  a2[186] += *a4;
  v9 = (_QWORD *)a2[63];
  while ( 1 )
  {
    v25[1] = v9;
    if ( v9 == a2 + 63 )
      break;
    v10 = v9 - 1;
    v25[2] = v9 - 1;
    v23 = 0LL;
    do
    {
      v11 = NtfsTieredLcnLength((_DWORD)v8, (int)v9 - 8, v5, *a4, (__int64)&v24, (__int64)v25, (__int64)&v23);
      if ( v24 == -1 )
        break;
      LODWORD(v8) = v25[0];
      if ( v25[0] > (__int64)v10[17] )
        v10[17] = v25[0];
    }
    while ( v11 );
    v9 = (_QWORD *)*v9;
    v8 = Bcb;
  }
  v12 = *a4;
  while ( v12 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v5, (int)v22, &BitMapHeader, (__int64)&Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v22,
        v5);
    }
    v13 = *(_QWORD *)v22;
    v14 = v5 - v22[0];
    v19 = v5 - v22[0];
    v15 = *a4;
    if ( *a4 > (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v22[0])) )
      LODWORD(v15) = BitMapHeader.SizeOfBitMap - v14;
    if ( RtlAreBitsSet(&BitMapHeader, v14, v15) )
    {
      v20[0] = v14;
      v20[1] = v15;
      NtfsWriteLog(
        a1,
        a2[9],
        (_DWORD)Bcb,
        22,
        (__int64)v20,
        8,
        21,
        (__int64)v20,
        8,
        v13 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      a2[37] += (unsigned int)v15;
      v16 = a2[37];
      v17 = a2[992];
      if ( v17 < v16 )
      {
        _InterlockedCompareExchange64(a2 + 992, v16, v17);
        v5 = v26;
        v14 = v19;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v14, (unsigned int)v15);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    v12 = *a4 - (unsigned int)v15;
    *a4 = v12;
    v5 += (unsigned int)v15;
    v26 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
