/*
 * XREFs of USBPORT_Core_InitTimeout @ 0x1C0017AD0
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_Core_InitTimeout(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rsi
  __int64 TimeIncrement; // r10
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx

  v4 = a4;
  *(_DWORD *)a2 = 1869444181;
  *(_QWORD *)(a2 + 8) = a1;
  *(_QWORD *)(a2 + 48) = a3;
  if ( a4 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    *(_QWORD *)(a2 + 32) = MEMORY[0xFFFFF78000000320];
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 812608884;
      *(_QWORD *)(v10 + 8) = v4;
      *(_QWORD *)(v10 + 16) = a3;
      *(_QWORD *)(v10 + 24) = a2;
    }
    v11 = TimeIncrement;
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 8) = SHIDWORD(v11);
      *(_DWORD *)v13 = 829386100;
      *(_QWORD *)(v13 + 16) = v11;
      *(_QWORD *)(v13 + 24) = a2;
    }
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 8) = SHIDWORD(v4);
      *(_DWORD *)v15 = 846163316;
      *(_QWORD *)(v15 + 16) = v4;
      *(_QWORD *)(v15 + 24) = a2;
    }
    v16 = 10000 * v4;
    if ( 10000 * v4 < v11 )
      v16 = v11;
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 8) = SHIDWORD(v16);
      *(_QWORD *)(v18 + 16) = (unsigned int)v16;
      *(_DWORD *)v18 = 862940532;
      *(_QWORD *)(v18 + 24) = a2;
    }
    if ( v11 == 156250 )
      v19 = v16 / 156250;
    else
      v19 = v16 / v11;
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_QWORD *)(v21 + 8) = SHIDWORD(v19);
      *(_QWORD *)(v21 + 16) = (unsigned int)v19;
      *(_DWORD *)v21 = 879717748;
      *(_QWORD *)(v21 + 24) = a2;
    }
    v22 = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 20) = v4;
    *(_QWORD *)(a2 + 40) = v19 + v22;
    *(_QWORD *)(a2 + 24) = v19;
    *(_DWORD *)(a2 + 16) = 1;
  }
  else
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 1517251956;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = a3;
      *(_QWORD *)(v24 + 24) = a2;
    }
    *(_DWORD *)(a2 + 16) = 0;
  }
}
