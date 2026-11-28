/*
 * XREFs of PciDispatchPnpPower @ 0x1C0003670
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0003A30 (WPP_RECORDER_SF_dd_ea_1C0003A30.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciCallDownIrpStack @ 0x1C003ED20 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2, void *a3, int a4)
{
  __int64 v4; // r14
  bool v5; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _DWORD *v8; // rcx
  unsigned int v9; // edx
  __int64 MinorFunction; // rdx
  int v11; // ebp
  __int64 (__fastcall *v12)(_IRP *, _IO_STACK_LOCATION *, __int64); // r13
  char v13; // r15
  int v14; // edx
  unsigned int Status; // ebx
  char v16; // al
  int v18; // ebp
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rsi
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v4 + 4) == 2 )
  {
    Status = -1073741810;
    v16 = 0;
    goto LABEL_15;
  }
  if ( CurrentStackLocation->MajorFunction != 27 )
  {
    if ( CurrentStackLocation->MajorFunction == 22 )
    {
      if ( *(_DWORD *)v4 == 1114202960 )
      {
        v5 = 1;
        v8 = &PciBus_DispatchPowerTable;
      }
      else
      {
        v8 = &PciDevice_DispatchPowerTable;
      }
      v9 = 3;
      goto LABEL_5;
    }
    v16 = 0;
    Status = -1073741811;
LABEL_15:
    a2->IoStatus.Status = Status;
    if ( v16 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 224), a2);
    }
    else
    {
      IofCompleteRequest(a2, 0);
    }
    return Status;
  }
  a3 = &PciDevice_DispatchPnpTable;
  v8 = &PciBus_DispatchPnpTable;
  v9 = 25;
  v5 = *(_DWORD *)v4 == 1114202960;
  if ( *(_DWORD *)v4 != 1114202960 )
    v8 = &PciDevice_DispatchPnpTable;
LABEL_5:
  if ( CurrentStackLocation->MinorFunction > v9 )
    MinorFunction = v9 + 1;
  else
    MinorFunction = CurrentStackLocation->MinorFunction;
  v11 = v8[6 * MinorFunction];
  v12 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v8[6 * MinorFunction + 2];
  v13 = v8[6 * MinorFunction + 4];
  if ( v11 == 2 )
  {
    Status = PciCallDownIrpStack(v4, a2);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
      goto LABEL_12;
  }
  if ( v13 )
  {
    if ( !v5 )
    {
      v19 = *(_QWORD *)(v4 + 80);
      if ( v19 )
      {
        v20 = *(_QWORD *)(v19 + 96);
        if ( !v20 || *(_BYTE *)(v20 + 12) != 2 )
        {
          KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(*(_QWORD *)(v19 + 808), MinorFunction, (_DWORD)a3, a4);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 628));
          v22 = *(_QWORD *)(v19 + 800);
          if ( v22 )
          {
            PoFxActivateComponent(v22, 0LL, 2LL);
            if ( (*(_DWORD *)(v19 + 680) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
              KeWaitForSingleObject((PVOID)(v19 + 552), Executive, 0, 0, 0LL);
          }
          else
          {
            LOBYTE(v21) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v19 + 808),
              v21,
              5,
              20,
              (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids);
          }
        }
      }
    }
  }
  Status = v12(a2, CurrentStackLocation, v4);
  if ( v13 )
  {
    if ( !v5 )
    {
      v23 = *(_QWORD *)(v4 + 80);
      if ( v23 )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v23 + 808),
          v14,
          5,
          21,
          (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
          9);
        v25 = *(_QWORD *)(v23 + 96);
        if ( !v25 || *(_BYTE *)(v25 + 12) != 2 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 628));
          v26 = *(_QWORD *)(v23 + 800);
          if ( v26 )
          {
            PoFxIdleComponent(v26, 0LL, 2LL);
          }
          else
          {
            LOBYTE(v24) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v23 + 808),
              v24,
              5,
              22,
              (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids);
          }
        }
      }
    }
  }
  if ( Status != 259 )
  {
    if ( v11 )
    {
      v18 = v11 - 1;
      if ( !v18 )
      {
        v16 = 1;
LABEL_13:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        goto LABEL_15;
      }
      if ( v18 == 2 )
        return Status;
    }
LABEL_12:
    v16 = 0;
    goto LABEL_13;
  }
  return 259LL;
}
