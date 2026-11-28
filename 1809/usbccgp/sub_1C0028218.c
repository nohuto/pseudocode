/*
 * XREFs of sub_1C0028218 @ 0x1C0028218
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x1C0014DB4 (USBD_BuildRegisterCompositeDevice.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 */

void __fastcall sub_1C0028218(__int64 a1)
{
  PIRP Irp; // rax
  int v3; // edx
  _IRP *v4; // rsi
  __int64 v5; // r14
  SIZE_T v6; // rbp
  __m128 *PoolWithTag; // rax
  int v8; // edx
  __m128 *v9; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v10; // [rsp+30h] [rbp-28h] BYREF

  USBD_BuildRegisterCompositeDevice(
    *(USBD_HANDLE *)(a1 + 1344),
    (COMPOSITE_DEVICE_CAPABILITIES)(*(_BYTE *)(a1 + 1362) & 1),
    *(_DWORD *)(a1 + 116),
    &v10);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v4 = Irp;
  if ( Irp )
  {
    v5 = *((_QWORD *)Irp + 23);
    v6 = (unsigned int)(8 * *(_DWORD *)(a1 + 116));
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, v6, 0x43627355u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0, (unsigned int)v6);
      *(_BYTE *)(v5 - 72) = 15;
      *(_QWORD *)(v5 - 64) = &v10;
      *(_DWORD *)(v5 - 48) = 4784131;
      *((_QWORD *)v4 + 3) = v9;
      if ( (int)sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), v4, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(v9, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1361) = 1;
        *(_QWORD *)(a1 + 1352) = v9;
      }
    }
    else
    {
      LOBYTE(v8) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v8, 8, 74, (__int64)&unk_1C00152A8, -1073741670);
    }
    IoFreeIrp(v4);
  }
  else
  {
    LOBYTE(v3) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v3, 8, 73, (__int64)&unk_1C00152A8, -1073741670);
  }
}
