/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00C4BC4
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqi @ 0x1C0040ED8 (WPP_SF_qqqi.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00C4380 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00C4F0C (NtfsRestartClearBitsInBitMap.c)
 *     NtfsTieredLcnLength @ 0x1C00C4F74 (NtfsTieredLcnLength.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r14
  PVOID v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  char v11; // al
  __int64 v12; // rdx
  ULONG v13; // edi
  __int64 v14; // rbx
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  PVOID Bcb; // [rsp+70h] [rbp-88h] BYREF
  int v18; // [rsp+78h] [rbp-80h]
  unsigned __int64 v19; // [rsp+80h] [rbp-78h] BYREF
  ULONG v20; // [rsp+88h] [rbp-70h]
  int v21[2]; // [rsp+90h] [rbp-68h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-60h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-48h] BYREF
  _QWORD v25[3]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v26; // [rsp+110h] [rbp+18h]

  v26 = a3;
  v5 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v19 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v8 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1496) += *a4;
  v9 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v25[1] = v9;
    if ( v9 == (_QWORD *)(a2 + 512) )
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
    NtfsMapOrPinPageInBitmap(a1, a2, v5, (signed __int64 *)v21, &BitMapHeader, &Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v21,
        v5);
    }
    v13 = v5 - v21[0];
    v20 = v5 - v21[0];
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v21[0]));
    if ( *a4 <= v14 )
      LODWORD(v14) = *(_DWORD *)a4;
    v18 = v14;
    if ( RtlAreBitsSet(&BitMapHeader, v13, v14) )
    {
      v19 = __PAIR64__(v14, v13);
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        (_DWORD)Bcb,
        22,
        (__int64)&v19,
        8,
        21,
        (__int64)&v19,
        8,
        *(__int64 *)v21 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 304) += (unsigned int)v14;
      v15 = *(_QWORD *)(a2 + 304);
      v16 = *(_QWORD *)(a2 + 8216);
      if ( v16 < v15 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8216), v15, v16);
        v5 = v26;
        v13 = v20;
        LODWORD(v14) = v18;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v13, (unsigned int)v14);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    v12 = *a4 - (unsigned int)v14;
    *a4 = v12;
    v5 += (unsigned int)v14;
    v26 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
