/*
 * XREFs of USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C0017090
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1C00399F0 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORTSVC_MapHwPhysicalToVirtual(unsigned int a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbp
  __int64 v4; // r10
  _QWORD *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r11
  __int64 v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v18; // ebx
  __int64 v19; // rdi

  v3 = a2 - 7168;
  v4 = a1;
  if ( *(_DWORD *)(a2 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a2 - 7168, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD **)(v3 + 16);
  v7 = v6[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1349542253;
    *(_QWORD *)(v8 + 8) = v4;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a3;
  }
  if ( !a3 )
    return 0LL;
  if ( *(_DWORD *)(a3 - 696) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a3 - 712, 0x50456368uLL, 0LL);
  v9 = *(_QWORD *)(a3 - 296);
  v10 = v6[8];
  v11 = *(_DWORD *)(v9 + 56);
  v12 = (unsigned int)v4 - v11;
  v13 = v12 + *(_QWORD *)(v9 + 48);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v14 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v14 = 1448112237;
    *(_QWORD *)(v14 + 8) = v4;
    *(_QWORD *)(v14 + 16) = v12;
    *(_QWORD *)(v14 + 24) = *(_QWORD *)(v9 + 48);
    v11 = *(_DWORD *)(v9 + 56);
  }
  if ( (unsigned int)v4 < v11 || (unsigned int)v4 >= *(_DWORD *)(v9 + 24) + v11 )
  {
    v18 = *(unsigned __int16 *)(v3 + 1364);
    v19 = *(unsigned __int16 *)(v3 + 1366);
    USBPORT_SetMiniDumpData(v6);
    KeBugCheckEx(0xFEu, 5uLL, v3, v19 | ((unsigned __int64)v18 << 16), a3);
  }
  v15 = v6[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1450205549;
    *(_QWORD *)(v16 + 8) = v4;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v13;
  }
  return v13;
}
