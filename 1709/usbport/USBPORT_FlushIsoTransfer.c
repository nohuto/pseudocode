/*
 * XREFs of USBPORT_FlushIsoTransfer @ 0x1C0034CCC
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0034BB0 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FlushIsoTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // r11d
  unsigned int v14; // r10d
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 result; // rax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1767141475;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = *(unsigned int *)(a3 + 16);
    *(_QWORD *)(v8 + 24) = a3;
  }
  v9 = (_DWORD *)(a3 - 352);
  USBPORT_AssertSig(a3 - 352, *(_DWORD *)(a3 - 352 + 48), 0x43787254u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_QWORD *)(a3 - 352 + 232);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1767207011;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = v9;
    *(_QWORD *)(v12 + 24) = v11;
  }
  v13 = 0;
  v9[48] = *(_DWORD *)(a3 + 16);
  v14 = 0;
  for ( *(_DWORD *)(v11 + 136) = 0; v14 < *(_DWORD *)(a4 + 4); ++v14 )
  {
    v15 = 56LL * v14;
    v13 += *(_DWORD *)(v15 + a4 + 20);
    v16 = *(_DWORD *)(v15 + a4 + 32);
    *(_DWORD *)(v11 + 12LL * v14 + 148) = v16;
    if ( v16 == -1073741815 )
    {
      *(_DWORD *)(v11 + 12LL * v14 + 148) = 0;
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 1380280169;
        *(_QWORD *)(v18 + 8) = *(int *)(v11 + 12LL * v14 + 148);
        *(_QWORD *)(v18 + 16) = v9;
        *(_QWORD *)(v18 + 24) = v11;
      }
    }
    if ( *(_DWORD *)(v11 + 12LL * v14 + 148) )
      ++*(_DWORD *)(v11 + 136);
    if ( v9[32] == 1 )
      *(_DWORD *)(v11 + 12LL * v14 + 144) = *(_DWORD *)(v15 + a4 + 20);
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1349481321;
      *(_QWORD *)(v20 + 8) = *(unsigned int *)(v11 + 12LL * v14 + 144);
      *(_QWORD *)(v20 + 16) = *(int *)(v11 + 12LL * v14 + 148);
      *(_QWORD *)(v20 + 24) = v13;
    }
  }
  v21 = -1073739008;
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v11 + 136) != *(_DWORD *)(a4 + 4) )
    v21 = 0;
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1148154729;
    *(_QWORD *)(v23 + 8) = 0LL;
    *(_QWORD *)(v23 + 16) = v13;
    *(_QWORD *)(v23 + 24) = *(unsigned int *)(v11 + 136);
  }
  result = v21;
  v9[49] = v13;
  return result;
}
