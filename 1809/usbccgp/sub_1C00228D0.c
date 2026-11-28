/*
 * XREFs of sub_1C00228D0 @ 0x1C00228D0
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

__int64 __fastcall sub_1C00228D0(__int64 a1)
{
  __m128 *PoolWithTag; // rax
  __m128 *v3; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // rbp
  PIRP Irp; // rax
  PIRP v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // edx
  NTSTATUS v10; // edi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0x68uLL, 0x43627355u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000D000(PoolWithTag, 0, 0x68uLL);
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  Irp = IoAllocateIrp(*((_BYTE *)AttachedDeviceReference + 76) + 1, 0);
  v6 = Irp;
  if ( Irp )
  {
    *((_DWORD *)Irp + 12) = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = *((_QWORD *)v6 + 23);
    *(_QWORD *)(v7 - 16) = sub_1C000B1F0;
    *(_QWORD *)(v7 - 8) = &Event;
    *(_BYTE *)(v7 - 69) = -32;
    v8 = *((_QWORD *)v6 + 23);
    *(_QWORD *)(v8 - 64) = &unk_1C00153F0;
    *(_WORD *)(v8 - 72) = 2075;
    *(_QWORD *)(v8 - 48) = v3;
    *(_QWORD *)(v8 - 40) = 0LL;
    *(_DWORD *)(v8 - 56) = 65640;
    v10 = IofCallDriver(AttachedDeviceReference, v6);
    if ( v10 == 259 )
    {
      sub_1C0020040(&Event, "event (waiting for query-interface to complete)", *(_QWORD *)(a1 + 1368));
      v10 = *((_DWORD *)v6 + 12);
    }
    if ( v10 >= 0 )
    {
      if ( v3->m128_i16[1] == 1 && v3->m128_i16[0] >= 0x68u )
      {
        *(__m128 *)(a1 + 1240) = *v3;
        *(__m128 *)(a1 + 1256) = v3[1];
        *(__m128 *)(a1 + 1272) = v3[2];
        *(__m128 *)(a1 + 1288) = v3[3];
        *(__m128 *)(a1 + 1304) = v3[4];
        *(__m128 *)(a1 + 1320) = v3[5];
        *(_QWORD *)(a1 + 1336) = v3[6].m128_u64[0];
        *(_DWORD *)(a1 + 1228) |= 2u;
      }
      else
      {
        v10 = -1073741811;
        ((void (__fastcall *)(unsigned __int64))v3[1].m128_u64[1])(v3->m128_u64[1]);
      }
    }
    else
    {
      LOBYTE(v9) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v9, 8, 72, (__int64)&unk_1C00152A8, v10);
    }
    IoFreeIrp(v6);
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return (unsigned int)v10;
  }
  else
  {
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return 3221225626LL;
  }
}
