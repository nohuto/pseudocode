/*
 * XREFs of PciQueryRootBusInterface @ 0x1C00542A4
 * Callers:
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     PciSendPnpIrp @ 0x1C0047290 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryRootBusInterface(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v3; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  _DEVICE_OBJECT *v8; // rcx
  void (__fastcall *v10)(_QWORD); // rax
  __int128 v11; // xmm0
  _QWORD v12[10]; // [rsp+28h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+78h] [rbp-9h] BYREF

  memset(v12, 0, 0x48uLL);
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
LABEL_11:
    *(_QWORD *)(a1 + 32) = 0LL;
    return (unsigned int)v6;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  v4 = *(_QWORD *)(a1 + 16);
  v12[4] = 0LL;
  LOWORD(v12[0]) = 2075;
  v12[1] = &GUID_PCI_BUS_INTERFACE_STANDARD2;
  v5 = *(_DEVICE_OBJECT **)(v4 + 280);
  LODWORD(v12[2]) = 131160;
  v12[3] = v3;
  v6 = PciSendPnpIrp(v5, (__int64)v12);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v3, 0x42696350u);
    goto LABEL_11;
  }
  memset(v13, 0, 0x58uLL);
  v7 = *(_QWORD *)(a1 + 16);
  v12[4] = 0LL;
  v12[1] = &GUID_PCI_BUS_INTERFACE_STANDARD;
  LOWORD(v12[0]) = 2075;
  v8 = *(_DEVICE_OBJECT **)(v7 + 280);
  LODWORD(v12[2]) = 65616;
  v12[3] = v13;
  v6 = PciSendPnpIrp(v8, (__int64)v12);
  if ( v6 >= 0 )
  {
    if ( v13[2] == v3[2] )
    {
      if ( *((_QWORD *)&v13[1] + 1) )
        (*((void (__fastcall **)(_QWORD))&v13[1] + 1))(*((_QWORD *)&v13[0] + 1));
    }
    else
    {
      v10 = (void (__fastcall *)(_QWORD))*((_QWORD *)v3 + 3);
      if ( v10 )
        v10(*((_QWORD *)v3 + 1));
      *v3 = v13[0];
      v3[1] = v13[1];
      v3[2] = v13[2];
      v3[3] = v13[3];
      v11 = v13[4];
      *((_QWORD *)v3 + 10) = 0LL;
      v3[4] = v11;
    }
  }
  *(_QWORD *)(a1 + 32) = v3;
  return (unsigned int)v6;
}
