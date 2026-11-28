/*
 * XREFs of PciDispatchPnpPower @ 0x1C0005BD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0005F80 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciDevice_QueryInterface @ 0x1C003BF60 (PciDevice_QueryInterface.c)
 *     PciCallDownIrpStack @ 0x1C003C730 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2, void *a3, int a4)
{
  __int64 v4; // r15
  bool v5; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int MajorFunction; // eax
  _DWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 MinorFunction; // rdx
  int v12; // ebp
  __int64 (__fastcall *v13)(_IRP *, _IO_STACK_LOCATION *, __int64); // r12
  char v14; // r14
  unsigned int Interface; // eax
  int v16; // edx
  unsigned int Status; // ebx
  char v18; // al
  int v20; // ebp
  __int64 v21; // rbx
  __int64 v22; // rax
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rsi
  int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v4 + 4) == 2 )
  {
    Status = -1073741810;
    v18 = 0;
    goto LABEL_17;
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( MajorFunction != 27 )
  {
    if ( MajorFunction == 22 )
    {
      if ( *(_DWORD *)v4 == 1114202960 )
      {
        v5 = 1;
        v9 = &PciBus_DispatchPowerTable;
      }
      else
      {
        v9 = &PciDevice_DispatchPowerTable;
      }
      v10 = 3;
      goto LABEL_5;
    }
    v18 = 0;
    Status = -1073741811;
LABEL_17:
    a2->IoStatus.Status = Status;
    if ( v18 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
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
  v9 = &PciBus_DispatchPnpTable;
  v5 = *(_DWORD *)v4 == 1114202960;
  v10 = 25;
  if ( *(_DWORD *)v4 != 1114202960 )
    v9 = &PciDevice_DispatchPnpTable;
LABEL_5:
  if ( CurrentStackLocation->MinorFunction > v10 )
    MinorFunction = v10 + 1;
  else
    MinorFunction = CurrentStackLocation->MinorFunction;
  v12 = v9[6 * MinorFunction];
  v13 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v9[6 * MinorFunction + 2];
  v14 = v9[6 * MinorFunction + 4];
  if ( v12 == 2 )
  {
    Status = PciCallDownIrpStack(v4, a2);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
      goto LABEL_14;
  }
  if ( v14 )
  {
    if ( !v5 )
    {
      v21 = *(_QWORD *)(v4 + 80);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 96);
        if ( !v22 || *(_BYTE *)(v22 + 12) != 2 )
        {
          KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(*(_QWORD *)(v21 + 776), MinorFunction, (_DWORD)a3, a4);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 628));
          v24 = *(_QWORD *)(v21 + 768);
          if ( v24 )
          {
            PoFxActivateComponent(v24, 0LL, 2LL);
            if ( (*(_DWORD *)(v21 + 656) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
              KeWaitForSingleObject((PVOID)(v21 + 552), Executive, 0, 0, 0LL);
          }
          else
          {
            LOBYTE(v23) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v21 + 776),
              v23,
              5,
              20,
              (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
          }
        }
      }
    }
  }
  if ( (char *)v13 == (char *)PciDevice_QueryInterface )
    Interface = PciDevice_QueryInterface(a2, CurrentStackLocation, v4);
  else
    Interface = v13(a2, CurrentStackLocation, v4);
  Status = Interface;
  if ( v14 )
  {
    if ( !v5 )
    {
      v25 = *(_QWORD *)(v4 + 80);
      if ( v25 )
      {
        LOBYTE(v16) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v25 + 776),
          v16,
          5,
          21,
          (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
          9);
        v27 = *(_QWORD *)(v25 + 96);
        if ( !v27 || *(_BYTE *)(v27 + 12) != 2 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 628));
          v28 = *(_QWORD *)(v25 + 768);
          if ( v28 )
          {
            PoFxIdleComponent(v28, 0LL, 2LL);
          }
          else
          {
            LOBYTE(v26) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v25 + 776),
              v26,
              5,
              22,
              (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
          }
        }
      }
    }
  }
  if ( Status != 259 )
  {
    if ( v12 )
    {
      v20 = v12 - 1;
      if ( !v20 )
      {
        v18 = 1;
LABEL_15:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        goto LABEL_17;
      }
      if ( v20 == 2 )
        return Status;
    }
LABEL_14:
    v18 = 0;
    goto LABEL_15;
  }
  return 259LL;
}
