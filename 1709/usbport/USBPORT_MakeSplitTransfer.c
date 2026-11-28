/*
 * XREFs of USBPORT_MakeSplitTransfer @ 0x1C003428C
 * Callers:
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00343EC (USBPORT_Split_iBulkInterruptTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MakeSplitTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        unsigned int *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r15
  int v14; // ebp
  __int64 v16; // rsi
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  bool v20; // dl

  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v12 + 16) = (unsigned int)*a6;
    *(_QWORD *)(v12 + 24) = *a7;
    *(_DWORD *)v12 = 1953263731;
    *(_QWORD *)(v12 + 8) = a3;
  }
  *(_DWORD *)(a3 + 920) = 0;
  v13 = a3 + 928;
  v14 = 0;
  v16 = a2 + 8 * ((unsigned int)*a6 + 2 * ((unsigned int)*a6 + 2LL));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 912) = a9 + *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  while ( a4 && a8 )
  {
    v17 = *a7;
    v18 = *(_DWORD *)(v16 + 16) - *a7;
    if ( v18 > a4 )
      v18 = a4;
    v19 = v18;
    if ( v18 > a8 )
      v19 = a8;
    v20 = 0;
    if ( v18 <= a8 )
      v20 = *(_DWORD *)(v16 + 16) - *a7 <= a4;
    ++*(_DWORD *)(a3 + 920);
    a8 -= v19;
    *(_QWORD *)v13 = *(_QWORD *)v16;
    a4 -= v19;
    *(_DWORD *)v13 += v17;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(v16 + 8) + v17;
    *(_DWORD *)(v13 + 20) = v14;
    v14 += v19;
    *(_DWORD *)(v13 + 16) = v19;
    v13 += 24LL;
    *(_DWORD *)(a3 + 356) += v19;
    *a7 = v17 + v19;
    if ( v20 )
    {
      ++*a6;
      *a7 = 0;
      v16 += 24LL;
    }
  }
  return a8;
}
