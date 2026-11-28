/*
 * XREFs of USBPORT_Core_InitTimeout @ 0x1C0012310
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000F2E0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00108A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0011250 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_Core_InitTimeout(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rsi
  __int64 TimeIncrement; // r10
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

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
      v9 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v11 = 829386100;
      *(_QWORD *)(v11 + 8) = HIDWORD(TimeIncrement);
      *(_QWORD *)(v11 + 16) = TimeIncrement;
      *(_QWORD *)(v11 + 24) = a2;
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v12 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v12 = 846163316;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = v4;
        *(_QWORD *)(v12 + 24) = a2;
        v9 = *(_QWORD *)(a1 + 64);
      }
    }
    v13 = 10000 * v4;
    if ( 10000 * v4 < (unsigned __int64)TimeIncrement )
      v13 = TimeIncrement;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v14 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v14 + 8) = SHIDWORD(v13);
      *(_QWORD *)(v14 + 16) = (unsigned int)v13;
      *(_DWORD *)v14 = 862940532;
      *(_QWORD *)(v14 + 24) = a2;
      v9 = *(_QWORD *)(a1 + 64);
    }
    v15 = v13 / TimeIncrement;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v16 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v16 + 8) = SHIDWORD(v15);
      *(_QWORD *)(v16 + 16) = (unsigned int)v15;
      *(_DWORD *)v16 = 879717748;
      *(_QWORD *)(v16 + 24) = a2;
    }
    v17 = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 20) = v4;
    *(_QWORD *)(a2 + 40) = v15 + v17;
    *(_QWORD *)(a2 + 24) = v15;
    *(_DWORD *)(a2 + 16) = 1;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 1517251956;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)(v19 + 16) = a3;
      *(_QWORD *)(v19 + 24) = a2;
    }
    *(_DWORD *)(a2 + 16) = 0;
  }
}
