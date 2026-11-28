/*
 * XREFs of USBPORT_FdoDeviceControlIrp @ 0x1C003F624
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PassIrp @ 0x1C00152A8 (USBPORT_PassIrp.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0039F2C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003FFA4 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C00402E8 (USBPORT_UsbFdoUserIoctl.c)
 */

__int64 __fastcall USBPORT_FdoDeviceControlIrp(__int64 a1, PIRP Irp, _QWORD *a3)
{
  int *v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int UnicodeName; // eax
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rbx
  struct _KSEMAPHORE *v14; // rcx
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v8 = 0;
  v16 = 0;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220400u:
      v3[332] |= 0x80u;
      v11 = USBPORT_RefRootHubPdo(a1, 0x13u);
      v12 = (_QWORD *)v11;
      if ( v11 )
      {
        v13 = *(_QWORD *)(v11 + 64);
        KeWaitForSingleObject((PVOID)(v13 + 1120), Executive, 0, 0, 0LL);
        v14 = (struct _KSEMAPHORE *)(v13 + 1120);
        if ( *(_BYTE *)(v13 + 1116) )
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
          USBPORT_CompleteHubPdoWaitWake(a1, 0);
        }
        else
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
        }
        USBPORT_DerefRootHubPdo(a1, v12, 19);
      }
      goto LABEL_16;
    case 0x220404u:
      v3[332] &= ~0x80u;
      goto LABEL_16;
    case 0x220408u:
    case 0x220424u:
      UnicodeName = USBPORT_LegacyGetUnicodeName(a1, Irp, &v16);
      goto LABEL_8;
    case 0x220438u:
      UnicodeName = USBPORT_UsbFdoUserIoctl(a1, Irp, &v16);
LABEL_8:
      v8 = UnicodeName;
LABEL_16:
      USBPORT_Core_IoCompleteIrp(v9, Irp, (__int64)a3, v8, v16);
      return v8;
  }
  return (unsigned int)USBPORT_PassIrp(a1, 0LL, 0LL, 0, 0, 0, Irp, a3);
}
