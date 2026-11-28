/*
 * XREFs of PciDispatchPnpPower @ 0x1C000E210
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00070AC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001A0B8 (WPP_RECORDER_SF_dd_ea_1C001A0B8.c)
 *     PciCallDownIrpStack @ 0x1C004F240 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int Status; // ebx
  char v8; // al
  unsigned int v9; // edx
  _DWORD *v10; // r8
  _DWORD *v11; // rcx
  bool v12; // r12
  unsigned int MinorFunction; // r8d
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // ebp
  __int64 (__fastcall *v17)(_IRP *, _IO_STACK_LOCATION *, __int64); // rdx
  char v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // si
  __int64 (__fastcall *v22)(_IRP *, _IO_STACK_LOCATION *, __int64); // r9
  __int64 result; // rax
  _UNKNOWN **v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ebp
  __int64 (__fastcall *v33)(_IRP *, _IO_STACK_LOCATION *, __int64); // [rsp+70h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v4 + 4) == 2 )
  {
    Status = -1073741810;
    v8 = 0;
LABEL_66:
    a2->IoStatus.Status = Status;
    if ( v8 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 272), a2);
    }
    else
    {
      IofCompleteRequest(a2, 0);
    }
    return Status;
  }
  if ( CurrentStackLocation->MajorFunction == 22 )
  {
    v9 = 3;
    v10 = &PciDevice_DispatchPowerTable;
    v11 = &PciBus_DispatchPowerTable;
  }
  else
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      v8 = 0;
      Status = -1073741811;
      goto LABEL_66;
    }
    v9 = 25;
    v10 = &PciDevice_DispatchPnpTable;
    v11 = &PciBus_DispatchPnpTable;
  }
  if ( *(_DWORD *)v4 != 1114202960 )
    v11 = v10;
  v12 = *(_DWORD *)v4 == 1114202960;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction > v9 )
    v14 = v9 + 1;
  else
    v14 = CurrentStackLocation->MinorFunction;
  v15 = 3 * v14;
  v16 = v11[2 * v15];
  v17 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v11[2 * v15 + 2];
  v18 = v11[2 * v15 + 4];
  v33 = v17;
  if ( v16 != 2 )
  {
LABEL_28:
    v24 = &WPP_RECORDER_INITIALIZED;
    if ( v18 )
    {
      if ( !v12 )
      {
        v25 = *(_QWORD *)(v4 + 144);
        if ( v25 )
        {
          v26 = *(_QWORD *)(v25 + 144);
          if ( !v26 || *(_BYTE *)(v26 + 12) != 2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              KeGetCurrentIrql();
              WPP_RECORDER_SF_dd(
                *(_QWORD *)(v25 + 872),
                (unsigned int)&WPP_RECORDER_INITIALIZED,
                (unsigned int)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids,
                a4);
              v24 = &WPP_RECORDER_INITIALIZED;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v25 + 676));
            v27 = *(_QWORD *)(v25 + 848);
            if ( v27 )
            {
              PoFxActivateComponent(v27, 0LL, 2LL);
              if ( (*(_DWORD *)(v25 + 728) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
                KeWaitForSingleObject((PVOID)(v25 + 600), Executive, 0, 0, 0LL);
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                   && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
            {
              LOBYTE(v24) = 4;
              WPP_RECORDER_SF_(
                *(_QWORD *)(v25 + 872),
                (_DWORD)v24,
                5,
                20,
                (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids);
            }
          }
        }
      }
    }
    Status = v33(a2, CurrentStackLocation, v4);
    if ( v18 )
    {
      if ( !v12 )
      {
        v29 = *(_QWORD *)(v4 + 144);
        if ( v29 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v29 + 872),
              5,
              5,
              21,
              (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids,
              9);
          }
          v30 = *(_QWORD *)(v29 + 144);
          if ( !v30 || *(_BYTE *)(v30 + 12) != 2 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v29 + 676));
            v31 = *(_QWORD *)(v29 + 848);
            if ( v31 )
            {
              PoFxIdleComponent(v31, 0LL, 2LL);
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                   && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
            {
              LOBYTE(v28) = 4;
              WPP_RECORDER_SF_(
                *(_QWORD *)(v29 + 872),
                v28,
                5,
                22,
                (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids);
            }
          }
        }
      }
    }
    if ( Status == 259 )
      return 259LL;
    if ( v16 )
    {
      v32 = v16 - 1;
      if ( !v32 )
      {
        v8 = 1;
LABEL_64:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        goto LABEL_66;
      }
      if ( v32 == 2 )
        return Status;
    }
LABEL_63:
    v8 = 0;
    goto LABEL_64;
  }
  v19 = *(_QWORD *)(v4 + 144);
  if ( v19 )
    v20 = *(_QWORD *)(*(_QWORD *)(v4 + 280) + 64LL);
  else
    v20 = 0LL;
  v21 = 0;
  if ( v19 && (!v20 || (*(_DWORD *)(v20 + 1400) & 0x800000LL) != 0) || (_BYTE)MinorFunction )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = v17;
    if ( (PciSystemWideHackFlags & 0x400000) != 0 )
      v22 = 0LL;
    v21 = (PciSystemWideHackFlags & 0x400000) == 0;
  }
  result = PciCallDownIrpStack(v4, a2, v21, v22);
  Status = result;
  if ( !v21 )
  {
    if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741637 )
      goto LABEL_63;
    goto LABEL_28;
  }
  return result;
}
