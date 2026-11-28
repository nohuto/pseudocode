/*
 * XREFs of sub_1C0022090 @ 0x1C0022090
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011A18 @ 0x1C0011A18 (sub_1C0011A18.c)
 *     sub_1C0028460 @ 0x1C0028460 (sub_1C0028460.c)
 *     sub_1C00289D8 @ 0x1C00289D8 (sub_1C00289D8.c)
 *     sub_1C0028DCC @ 0x1C0028DCC (sub_1C0028DCC.c)
 *     sub_1C00290B8 @ 0x1C00290B8 (sub_1C00290B8.c)
 */

__int64 __fastcall sub_1C0022090(__int64 a1)
{
  __int64 v1; // r14
  NTSTATUS v2; // ebp
  __int64 v3; // r12
  unsigned int v4; // esi
  unsigned int v6; // eax
  int v7; // r13d
  __int64 v8; // rdx
  int v9; // edi
  unsigned __int8 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  unsigned int v11; // r14d
  unsigned int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rdi
  unsigned __int8 *v15; // rax
  __int64 v16; // r9
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // r10
  unsigned __int8 *v19; // rax
  POOL_TYPE v20; // ecx
  __m128 *PoolWithTag; // rax
  int v22; // edx
  __int64 i; // r14
  __int64 v24; // rsi
  __int64 v25; // r15
  unsigned __int64 v26; // rsi
  int v27; // edx
  __m128 *v28; // rdi
  unsigned __int64 *v29; // rdi
  int v30; // ecx
  int v31; // eax
  unsigned __int64 v32; // rcx
  PUSB_INTERFACE_DESCRIPTOR v33; // rax
  char v34; // cl
  __int64 v35; // rax
  char v36; // al
  NTSTATUS v37; // ecx
  unsigned __int16 v38; // ax
  _QWORD *v39; // rcx
  __int64 j; // rdi
  _DEVICE_OBJECT *v41; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-48h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusiveb[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivec[8]; // [rsp+28h] [rbp-40h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT v50; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  v3 = 0LL;
  v4 = 0;
  LOBYTE(v6) = *(_BYTE *)(v1 + 4);
  v7 = 1;
  if ( (_BYTE)v6 )
  {
    do
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v4);
      if ( *(_BYTE *)(v8 + 5) == 13 )
      {
        v9 = *(unsigned __int8 *)(v8 + 2);
        *(_DWORD *)Exclusive = v9;
        LOBYTE(v8) = 4;
        sub_1C00066F0(*(_QWORD *)(a1 + 1368), v8, 1, 10, (__int64)&unk_1C00154B8, *(_QWORD *)Exclusive);
        sub_1C0011A18(a1, v9);
      }
      v6 = *(unsigned __int8 *)(v1 + 4);
      ++v4;
    }
    while ( v4 < v6 );
    v2 = 0;
  }
  *(_DWORD *)Exclusive = (unsigned __int8)v6;
  sub_1C00071A0(
    *(_QWORD *)(a1 + 1368),
    4u,
    1u,
    0xBu,
    (__int64)&unk_1C00154B8,
    *(_QWORD *)Exclusive,
    *(_DWORD *)(a1 + 116));
  v10 = 0LL;
  v11 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0 && *(_QWORD *)(a1 + 1280) )
    v10 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1280);
  v12 = *(_DWORD *)(a1 + 116);
  if ( v10 )
  {
    v13 = 0;
    if ( v12 )
    {
      do
      {
        v14 = *(_QWORD *)(a1 + 1136) + 88LL * v13;
        v15 = *(unsigned __int8 **)(v14 + 16);
        if ( v15 )
        {
          v16 = v15[4];
          v17 = v15[5];
          v18 = v15[6];
        }
        else
        {
          v19 = ***(unsigned __int8 ****)(v14 + 8);
          v16 = v19[5];
          v17 = v19[6];
          v18 = v19[7];
        }
        Exclusivea[0] = v18;
        LOBYTE(DeviceCharacteristics) = v17;
        if ( v10(
               *(_QWORD *)(a1 + 1248),
               *(unsigned __int8 *)(v14 + 5),
               *(unsigned __int8 *)(v14 + 6),
               v16,
               DeviceCharacteristics,
               *(_DWORD *)Exclusivea) )
        {
          ++v11;
        }
        else
        {
          *(_DWORD *)(v14 + 80) |= 0x10u;
        }
        ++v13;
      }
      while ( v13 < *(_DWORD *)(a1 + 116) );
    }
    v12 = v11;
  }
  v20 = PoolType;
  *(_DWORD *)(a1 + 120) = v12;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(v20, 8LL * v12 + 16, 0x43627355u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag || (sub_1C000D000(PoolWithTag, 0, 8LL * *(unsigned int *)(a1 + 120) + 16), !*(_QWORD *)(a1 + 128)) )
  {
    *(_DWORD *)Exclusivea = 0;
    LOBYTE(v22) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v22, 8, 12, (__int64)&unk_1C00154B8, *(_QWORD *)Exclusivea);
    v2 = -1073741670;
    sub_1C000C650(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, 0);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_54:
    v38 = 17;
    LOBYTE(v22) = 2;
    v37 = v2;
    v7 = 8;
    goto LABEL_55;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 116); i = (unsigned int)(i + 1) )
  {
    v24 = *(_QWORD *)(a1 + 1136);
    v25 = 88LL * (unsigned int)i;
    v50 = 0LL;
    v26 = v25 + v24;
    if ( (*(_DWORD *)(v26 + 80) & 0x10) == 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 120) )
      {
        v2 = -1073741668;
        goto LABEL_48;
      }
      v2 = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v50);
      if ( v2 < 0 || !v50 )
      {
        *(_DWORD *)Exclusiveb = v2;
        LOBYTE(v27) = 2;
        sub_1C00066F0(*(_QWORD *)(a1 + 1368), v27, 8, 13, (__int64)&unk_1C00154B8, *(_QWORD *)Exclusiveb);
        sub_1C000C650(a1, v2, 0, -1610612731, 1129530930, 0LL, 0);
        break;
      }
      v28 = (__m128 *)*((_QWORD *)v50 + 8);
      sub_1C000D000(v28, 0, 0x570uLL);
      strcpy((char *)v28, "UsbC");
      v29 = &v28->m128_u64[1];
      *((_DWORD *)v50 + 12) |= 0x2000u;
      *(_DWORD *)v29 = 1131373648;
      *((_DWORD *)v29 + 1) = i;
      v29[28] = (unsigned __int64)v50;
      v29[36] = 0LL;
      *((_BYTE *)v29 + 118) = 0;
      v29[51] = 0LL;
      v29[29] = a1;
      v29[30] = v26;
      *((_DWORD *)v29 + 4) = 1;
      *((_DWORD *)v29 + 74) = 8;
      *((_BYTE *)v29 + 301) = *(_BYTE *)(a1 + 1362) == 0;
      v29[49] = *(_QWORD *)(a1 + 1368);
      v29[42] = 0LL;
      v29[45] = 0LL;
      v29[44] = (unsigned __int64)(v29 + 43);
      v29[43] = (unsigned __int64)(v29 + 43);
      *((_DWORD *)v29 + 77) = 1;
      KeInitializeEvent((PRKEVENT)v29 + 13, NotificationEvent, 0);
      KeInitializeSpinLock(v29 + 35);
      KeInitializeEvent((PRKEVENT)(v29 + 52), SynchronizationEvent, 1u);
      KeInitializeSpinLock(v29 + 55);
      v29[57] = (unsigned __int64)(v29 + 56);
      v29[56] = (unsigned __int64)(v29 + 56);
      v29[13] = (unsigned __int64)(v29 + 12);
      v29[12] = (unsigned __int64)(v29 + 12);
      IoCsqInitialize(
        (PIO_CSQ)(v29 + 4),
        (PIO_CSQ_INSERT_IRP)CsqInsertIrp,
        (PIO_CSQ_REMOVE_IRP)CsqRemoveIrp,
        (PIO_CSQ_PEEK_NEXT_IRP)CsqPeekNextIrp,
        (PIO_CSQ_ACQUIRE_LOCK)CsqAcquireLock,
        (PIO_CSQ_RELEASE_LOCK)CsqReleaseLock,
        (PIO_CSQ_COMPLETE_CANCELED_IRP)CsqCompleteCanceledIrp);
      v29[24] = (unsigned __int64)(v29 + 23);
      v29[23] = (unsigned __int64)(v29 + 23);
      IoCsqInitialize(
        (PIO_CSQ)(v29 + 15),
        (PIO_CSQ_INSERT_IRP)sub_1C000AFA0,
        (PIO_CSQ_REMOVE_IRP)sub_1C000B020,
        (PIO_CSQ_PEEK_NEXT_IRP)sub_1C0006060,
        (PIO_CSQ_ACQUIRE_LOCK)sub_1C0006090,
        (PIO_CSQ_RELEASE_LOCK)sub_1C00060F0,
        (PIO_CSQ_COMPLETE_CANCELED_IRP)sub_1C000AAF0);
      KeInitializeEvent((PRKEVENT)(v29 + 25), NotificationEvent, 1u);
      v30 = *(unsigned __int8 *)(v26 + 5);
      *((_DWORD *)v29 + 2) = v30;
      v31 = *(unsigned __int8 *)(v26 + 6);
      *((_DWORD *)v29 + 3) = v31;
      LODWORD(DeviceObjecta) = v30;
      *(_DWORD *)Exclusivec = v31;
      sub_1C00071A0(*(_QWORD *)(a1 + 1368), 4u, 1u, 0xEu, (__int64)&unk_1C00154B8, *(_QWORD *)Exclusivec, DeviceObjecta);
      v32 = v29[29];
      *((_OWORD *)v29 + 16) = *(_OWORD *)(a1 + 96);
      *((_WORD *)v29 + 136) = *(_WORD *)(a1 + 112);
      if ( *(_WORD *)(v32 + 98) > 0x200u && (*(_DWORD *)(v32 + 1224) & 0x20) == 0 )
      {
        v33 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(v32 + 48),
                ***(PVOID ***)(v26 + 8),
                *(unsigned __int8 *)(***(_QWORD ***)(v26 + 8) + 2LL),
                -1,
                8,
                6,
                98);
        if ( v33 )
        {
          if ( !*(_BYTE *)(v29[29] + 1363) )
          {
            *((_BYTE *)v29 + 303) = 1;
            *((_BYTE *)v29 + 304) = v33->bAlternateSetting;
          }
        }
      }
      v34 = *(_BYTE *)(***(_QWORD ***)(v26 + 8) + 8LL);
      if ( v34 )
        *((_BYTE *)v29 + 271) = v34;
      v35 = *(_QWORD *)(v26 + 16);
      if ( v35 )
      {
        v36 = *(_BYTE *)(v35 + 7);
        if ( v36 )
          *((_BYTE *)v29 + 271) = v36;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3 + 8) = v50;
      v3 = (unsigned int)(v3 + 1);
      *(_QWORD *)(v25 + *(_QWORD *)(a1 + 1136) + 72) = v50;
      *((_BYTE *)v50 + 76) = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
      if ( *(_BYTE *)(a1 + 1361) )
        sub_1C00290B8(a1, v29, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8 * i));
      if ( *(_BYTE *)(a1 + 1362) )
      {
        v2 = sub_1C0028460(a1, v29);
        if ( v2 < 0 )
          break;
        *(_BYTE *)(v29[48] + 57) = sub_1C0028DCC(a1, v29);
      }
      LODWORD(DeviceObject) = v3;
      sub_1C0005870(*(_QWORD *)(a1 + 1368), 4u, 1u, 0xFu, (__int64)&unk_1C00154B8, v50, DeviceObject);
    }
  }
  if ( v2 < 0 )
  {
LABEL_48:
    v39 = *(_QWORD **)(a1 + 128);
    if ( v39 )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 120); j = (unsigned int)(j + 1) )
      {
        v39 = *(_QWORD **)(a1 + 128);
        v41 = (_DEVICE_OBJECT *)v39[j + 1];
        if ( v41 )
        {
          sub_1C00289D8(*((_QWORD *)v41 + 8));
          IoDeleteDevice(v41);
          v39 = *(_QWORD **)(a1 + 128);
        }
      }
      ExFreePoolWithTag(v39, 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    goto LABEL_54;
  }
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  v37 = *(_DWORD *)(a1 + 120);
  LOBYTE(v22) = 4;
  v38 = 16;
LABEL_55:
  *(_DWORD *)Exclusivea = v37;
  sub_1C00066F0(*(_QWORD *)(a1 + 1368), v22, v7, v38, (__int64)&unk_1C00154B8, *(_QWORD *)Exclusivea);
  return (unsigned int)v2;
}
