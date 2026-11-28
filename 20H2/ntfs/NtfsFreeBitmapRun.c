/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C010DAC0
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 * Callees:
 *     WPP_SF_qqqi @ 0x1C0042FA4 (WPP_SF_qqqi.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010DE70 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsTieredLcnLength @ 0x1C010DED8 (NtfsTieredLcnLength.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r14
  PVOID v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  char v11; // al
  __int64 v12; // rdx
  signed __int64 v13; // rbx
  int v14; // r13d
  ULONG v15; // edi
  ULONG v16; // edi
  __int64 v17; // rbx
  signed __int64 v18; // rcx
  signed __int64 v19; // rax
  PVOID Bcb; // [rsp+70h] [rbp-98h] BYREF
  int v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h] BYREF
  ULONG v23; // [rsp+88h] [rbp-80h]
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v28[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-40h]
  _QWORD *v30; // [rsp+D0h] [rbp-38h]
  __int64 v31; // [rsp+120h] [rbp+18h]

  v31 = a3;
  v5 = a3;
  BitMapHeader = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_626e86d0b89533fad261b7fe7670eb2f_Traceguids,
      a1,
      a2,
      a3,
      *a4);
  }
  v8 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1504) += *a4;
  v9 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v28[1] = v9;
    if ( v9 == (_QWORD *)(a2 + 512) )
      break;
    v10 = v9 - 1;
    v30 = v9 - 1;
    v28[0] = 0LL;
    do
    {
      v11 = NtfsTieredLcnLength((_DWORD)v8, (int)v9 - 8, v5, *a4, (__int64)&v25, (__int64)&v26, (__int64)v28);
      if ( v25 == -1 )
        break;
      LODWORD(v8) = v26;
      if ( v26 > v10[17] )
        v10[17] = v26;
    }
    while ( v11 );
    v9 = (_QWORD *)*v9;
    v8 = Bcb;
  }
  v12 = *a4;
  while ( v12 > 0 )
  {
    BitMapBuffer = 0LL;
    v13 = v5 & 0xFFFFFFFFFFFF8000uLL;
    v14 = v5 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v5 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v15 = *(_DWORD *)(a2 + 296) - v13;
    else
      v15 = 0x8000;
    v29 = v13 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v13 >> 3, (v15 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v15);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_626e86d0b89533fad261b7fe7670eb2f_Traceguids,
        a1,
        &BitMapHeader,
        v5 & 0xFFFFFFFFFFFF8000uLL,
        v5);
    }
    v16 = v5 - v14;
    v23 = v5 - v14;
    v17 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v14));
    if ( *a4 <= v17 )
      LODWORD(v17) = *(_DWORD *)a4;
    v21 = v17;
    if ( RtlAreBitsSet(&BitMapHeader, v16, v17) )
    {
      LODWORD(v22) = v5 - v14;
      HIDWORD(v22) = v17;
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        (_DWORD)Bcb,
        22,
        (__int64)&v22,
        8,
        21,
        (__int64)&v22,
        8,
        v29,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 304) += (unsigned int)v17;
      v18 = *(_QWORD *)(a2 + 304);
      v19 = *(_QWORD *)(a2 + 8336);
      if ( v19 < v18 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v18, v19);
        v5 = v31;
        v16 = v23;
        LODWORD(v17) = v21;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v16, (unsigned int)v17);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    v12 = *a4 - (unsigned int)v17;
    *a4 = v12;
    v5 += (unsigned int)v17;
    v31 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
