/*
 * XREFs of GetStringDescriptor @ 0x1C0008AF0
 * Callers:
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 *     CallNextDriverSync @ 0x1C0027DD0 (CallNextDriverSync.c)
 */

__int64 __fastcall GetStringDescriptor(_QWORD *a1, char a2, __int16 a3, __int64 a4, unsigned int a5)
{
  int v5; // ebx
  char v9; // r12
  __int64 v10; // rdi
  int v11; // edx
  __int64 (__fastcall *v12)(_QWORD, PVOID *); // rax
  _OWORD *v13; // rax
  void (__fastcall *v14)(_QWORD); // rax
  _FILE_OBJECT *v15; // rbx
  PIRP Irp; // rax
  int v17; // edx
  _IRP *v18; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // rdi
  void (__fastcall *v24)(PVOID); // rax
  void (__fastcall *v25)(_QWORD); // rax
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
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v11 = 0;
    v5 = -1073741811;
    P[0] = 0LL;
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v10 + 225) )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", a1[168]);
LABEL_14:
    v5 = -1073741436;
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    goto LABEL_23;
  }
  if ( *(int *)(v10 + 220) < 1 )
  {
    if ( g_EnableDbgPrints )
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
    P[0] = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.SystemArgument2, 0x98uLL, *(_DWORD *)(v10 + 64));
    if ( P[0] )
    {
      v13 = P[0];
      *(_OWORD *)P[0] = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
      v13[7] = 0LL;
      v13[8] = 0LL;
      *((_QWORD *)v13 + 18) = 0LL;
    }
    else
    {
      if ( g_EnableDbgPrints )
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
        v14 = *(void (__fastcall **)(_QWORD))(v10 + 112);
        if ( v14 )
          v14(*(_QWORD *)(v10 + 48));
        ExFreePoolWithTag((PVOID)v10, *(_DWORD *)(v10 + 64));
      }
      else if ( g_EnableDbgPrints )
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(a1[171], v11, 8, 13, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids, v5);
    }
    goto LABEL_58;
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
  v15 = (_FILE_OBJECT *)P[0];
  Irp = IoAllocateIrp(*(_BYTE *)(a1[5] + 76LL), 0);
  v18 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    if ( (unsigned int)(*(_DWORD *)(a1[168] + 216LL) - 1538) <= 0xFFFFF9FC )
      CurrentStackLocation[-1].FileObject = v15;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v15;
    LOBYTE(CurrentStackLocation) = 1;
    v5 = CallNextDriverSync(a1, Irp, CurrentStackLocation);
    IoFreeIrp(v18);
  }
  else
  {
    v5 = -1073741670;
  }
  if ( v5 < 0 )
    goto LABEL_58;
  if ( *(_BYTE *)a4 >= 4u )
  {
    if ( *(_WORD *)(a4 + 2) )
    {
      if ( (*(_BYTE *)a4 & 1) == 0 )
      {
        if ( *(_BYTE *)(a4 + 1) == 3 )
          goto LABEL_58;
        v5 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_58;
        v20 = 17;
        goto LABEL_57;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_50;
      v21 = 16;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_50:
        v5 = -1073741668;
        goto LABEL_58;
      }
      v21 = 15;
    }
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_d(a1[171], v17, 2, v21, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids, a2);
    goto LABEL_50;
  }
  v5 = -1073741668;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = 14;
LABEL_57:
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_d(a1[171], v17, 2, v20, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids, a2);
  }
LABEL_58:
  if ( P[0] )
  {
    v22 = a1[168];
    if ( v22 )
    {
      v24 = *(void (__fastcall **)(PVOID))(v22 + 152);
      if ( v24 )
        v24(P[0]);
      else
        ExFreePoolWithTag(P[0], *(_DWORD *)(v22 + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 220), 0xFFFFFFFF) <= 1 )
      {
        if ( *(_BYTE *)(v22 + 225) )
        {
          v25 = *(void (__fastcall **)(_QWORD))(v22 + 112);
          if ( v25 )
            v25(*(_QWORD *)(v22 + 48));
          ExFreePoolWithTag((PVOID)v22, *(_DWORD *)(v22 + 64));
        }
        else if ( g_EnableDbgPrints )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
            (const void *)v22);
        }
      }
    }
    else if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  return (unsigned int)v5;
}
