/*
 * XREFs of sub_1C0007E60 @ 0x1C0007E60
 * Callers:
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 */

__int64 __fastcall sub_1C0007E60(_QWORD *a1, unsigned __int8 a2, __int16 a3, __int64 a4, unsigned int a5)
{
  int v5; // ebx
  char v9; // r12
  __int64 v10; // rdi
  int v11; // edx
  __int64 (__fastcall *v12)(_QWORD, PVOID *); // rax
  void (__fastcall *v13)(_QWORD); // rax
  int v14; // r9d
  int v15; // r8d
  PVOID v16; // rbx
  PIRP Irp; // rax
  _IRP *v18; // rdi
  __int64 v19; // r8
  int v20; // r9d
  __int64 v21; // rdi
  void (*v23)(void); // rax
  void (__fastcall *v24)(_QWORD); // rax
  int v25; // [rsp+28h] [rbp-40h]
  PVOID P[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0;
  P[0] = 0LL;
  if ( !a2 || !a4 || a5 < 4 )
    return 3221225485LL;
  v9 = 0;
  *(_DWORD *)a4 = 768;
  v10 = a1[168];
  if ( !v10 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v11 = 0;
    v5 = -1073741811;
    P[0] = 0LL;
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v10 + 225) )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", a1[168]);
LABEL_14:
    v5 = -1073741436;
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    goto LABEL_23;
  }
  if ( *(int *)(v10 + 220) < 1 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", a1[168]);
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 220));
  v12 = *(__int64 (__fastcall **)(_QWORD, PVOID *))(v10 + 120);
  v9 = 1;
  if ( v12 )
  {
    v5 = v12(*(_QWORD *)(v10 + 48), P);
  }
  else
  {
    P[0] = ExAllocatePoolWithTag(dword_1C001A1D8, 0x98uLL, *(_DWORD *)(v10 + 64));
    if ( P[0] )
    {
      sub_1C000D000(P[0], 0LL, 152LL);
    }
    else
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
      v5 = -1073741670;
    }
  }
LABEL_23:
  if ( v5 >= 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 220), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v10 + 225) )
      {
        v13 = *(void (__fastcall **)(_QWORD))(v10 + 112);
        if ( v13 )
          v13(*(_QWORD *)(v10 + 48));
        ExFreePoolWithTag((PVOID)v10, *(_DWORD *)(v10 + 64));
      }
      else if ( byte_1C001A220 )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v10);
        v11 = 0;
        P[0] = 0LL;
        goto LABEL_34;
      }
    }
    v11 = 0;
    P[0] = 0LL;
  }
LABEL_34:
  if ( v5 < 0 )
  {
    v14 = 13;
    v25 = v5;
    LOBYTE(v11) = 2;
    v15 = 8;
LABEL_52:
    sub_1C00066F0(a1[171], v11, v15, v14, (__int64)&unk_1C00154C8, v25);
    goto LABEL_53;
  }
  *((_WORD *)P[0] + 1) = 11;
  *(_WORD *)P[0] = 136;
  *((_DWORD *)P[0] + 9) = a5;
  *((_QWORD *)P[0] + 6) = 0LL;
  *((_QWORD *)P[0] + 5) = a4;
  *((_BYTE *)P[0] + 131) = 3;
  *((_BYTE *)P[0] + 130) = a2;
  *((_WORD *)P[0] + 66) = a3;
  *((_QWORD *)P[0] + 7) = 0LL;
  v16 = P[0];
  Irp = IoAllocateIrp(*(_BYTE *)(a1[5] + 76LL), 0);
  v18 = Irp;
  if ( Irp )
  {
    v19 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v19 - 72) = 15;
    *(_DWORD *)(v19 - 48) = 2228227;
    if ( (unsigned int)(*(_DWORD *)(a1[168] + 216LL) - 1538) <= 0xFFFFF9FC )
      *(_QWORD *)(v19 - 24) = v16;
    *(_QWORD *)(v19 - 64) = v16;
    LOBYTE(v19) = 1;
    v5 = sub_1C0023FC0(a1, Irp, v19);
    IoFreeIrp(v18);
  }
  else
  {
    v5 = -1073741670;
  }
  if ( v5 < 0 )
    goto LABEL_53;
  if ( *(_BYTE *)a4 < 4u )
  {
    v14 = 14;
LABEL_51:
    v5 = -1073741668;
    LOBYTE(v11) = 4;
    v25 = a2;
    v15 = 2;
    goto LABEL_52;
  }
  if ( !*(_WORD *)(a4 + 2) )
  {
    v20 = 15;
LABEL_46:
    LOBYTE(v11) = 4;
    sub_1C00066F0(a1[171], v11, 2, v20, (__int64)&unk_1C00154C8, a2);
    v5 = -1073741668;
    goto LABEL_53;
  }
  if ( (*(_BYTE *)a4 & 1) != 0 )
  {
    v20 = 16;
    goto LABEL_46;
  }
  if ( *(_BYTE *)(a4 + 1) != 3 )
  {
    v14 = 17;
    goto LABEL_51;
  }
LABEL_53:
  if ( P[0] )
  {
    v21 = a1[168];
    if ( v21 )
    {
      v23 = *(void (**)(void))(v21 + 152);
      if ( v23 )
        v23();
      else
        ExFreePoolWithTag(P[0], *(_DWORD *)(v21 + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 220), 0xFFFFFFFF) <= 1 )
      {
        if ( *(_BYTE *)(v21 + 225) )
        {
          v24 = *(void (__fastcall **)(_QWORD))(v21 + 112);
          if ( v24 )
            v24(*(_QWORD *)(v21 + 48));
          ExFreePoolWithTag((PVOID)v21, *(_DWORD *)(v21 + 64));
        }
        else if ( byte_1C001A220 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
            (const void *)v21);
        }
      }
    }
    else if ( byte_1C001A220 )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  return (unsigned int)v5;
}
