/*
 * XREFs of USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0007220
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_iGetNextPriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rax
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r11
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v6 = 811093607;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  v7 = *(_QWORD *)(a2 + 232);
  if ( !v7 )
    goto LABEL_12;
  v5 = *(_QWORD *)(a2 + 232);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 827870823;
    *(_QWORD *)(v9 + 8) = v7;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a2;
  }
  v10 = *(_QWORD *)(v7 + 16);
  v11 = *(_QWORD *)(a1 + 64);
  if ( v10 != v2 + 4432 )
  {
    v12 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 861425255;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = a2;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v12;
LABEL_12:
    *(_QWORD *)(a2 + 224) = v5;
    return v5;
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v15 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v15 = 844648039;
    *(_QWORD *)(v15 + 8) = v10;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = a2;
  }
  *(_QWORD *)(a2 + 232) = 0LL;
  result = v5;
  *(_QWORD *)(a2 + 224) = v5;
  return result;
}
