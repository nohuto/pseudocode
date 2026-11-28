/*
 * XREFs of USBPORT_MakeSplitTransfer @ 0x1C0036CB8
 * Callers:
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0036E20 (USBPORT_Split_iBulkInterruptTransfer.c)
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
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r15
  int v20; // ebp
  __int64 *v21; // rsi
  unsigned int v22; // edx
  unsigned int v23; // r9d
  unsigned int v24; // eax
  bool v25; // r8
  unsigned int v26; // ecx
  __int64 v27; // rax

  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v14 = (unsigned int)*a6;
    v15 = (unsigned int)(v13 - 1) & *(_DWORD *)(v10 + 32);
    v16 = *a7;
    v17 = *(_QWORD *)(v10 + 40) + 32 * v15;
    *(_DWORD *)v17 = 1953263731;
    *(_QWORD *)(v17 + 8) = a3;
    *(_QWORD *)(v17 + 16) = v14;
    *(_QWORD *)(v17 + 24) = v16;
  }
  else
  {
    LODWORD(v14) = *a6;
  }
  *(_DWORD *)(a3 + 920) = 0;
  v18 = a3 + 928;
  v20 = 0;
  v21 = (__int64 *)(a2 + 8 * ((unsigned int)v14 + 2 * ((unsigned int)v14 + 2LL)));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 912) = a9 + *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  while ( a4 && a8 )
  {
    v22 = a4;
    v23 = *a7;
    v24 = *((_DWORD *)v21 + 4) - *a7;
    if ( v24 <= a4 )
      v22 = *((_DWORD *)v21 + 4) - *a7;
    v25 = 0;
    if ( v22 <= a8 )
      v25 = v24 <= a4;
    v26 = a8;
    if ( v22 <= a8 )
      v26 = v22;
    ++*(_DWORD *)(a3 + 920);
    v27 = *v21;
    a8 -= v26;
    *(_QWORD *)v18 = *v21;
    a4 -= v26;
    *(_DWORD *)v18 = v23 + v27;
    *(_QWORD *)(v18 + 8) = v21[1] + v23;
    *(_DWORD *)(v18 + 20) = v20;
    v20 += v26;
    *(_DWORD *)(v18 + 16) = v26;
    v18 += 24LL;
    *(_DWORD *)(a3 + 356) += v26;
    *a7 = v23 + v26;
    if ( v25 )
    {
      ++*a6;
      *a7 = 0;
      v21 += 3;
    }
  }
  return a8;
}
