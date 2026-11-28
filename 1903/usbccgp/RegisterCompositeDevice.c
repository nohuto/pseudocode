/*
 * XREFs of RegisterCompositeDevice @ 0x1C0029B18
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x1C0015EA0 (USBD_BuildRegisterCompositeDevice.c)
 *     CallDriverSync @ 0x1C0023AB0 (CallDriverSync.c)
 */

void __fastcall RegisterCompositeDevice(__int64 a1)
{
  char v1; // dl
  ULONG v2; // r8d
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  SIZE_T v8; // rbp
  _IRP *PoolWithTag; // rax
  int v10; // edx
  _IRP *v11; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v12; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 1362);
  v2 = *(_DWORD *)(a1 + 116);
  memset(&v12, 0, sizeof(v12));
  USBD_BuildRegisterCompositeDevice(*(USBD_HANDLE *)(a1 + 1344), (COMPOSITE_DEVICE_CAPABILITIES)(v1 & 1), v2, &v12);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v8 = (unsigned int)(8 * *(_DWORD *)(a1 + 116));
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v8, 0x43627355u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)v8);
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&v12;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784131;
      v6->AssociatedIrp.MasterIrp = v11;
      if ( (int)CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v6, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(v11, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1361) = 1;
        *(_QWORD *)(a1 + 1352) = v11;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v10,
        8,
        74,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        154);
    }
    IoFreeIrp(v6);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 8, 73, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids, 154);
  }
}
