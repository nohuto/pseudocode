/*
 * XREFs of USBPORT_ArmHcForWake @ 0x1C0039BCC
 * Callers:
 *     USBPORT_CheckAndArmHcForWake @ 0x1C00022A8 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORTRTPM_ArmingForWakeFromS0 @ 0x1C0043CC0 (USBPORTRTPM_ArmingForWakeFromS0.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1C000237C (USBPORT_DisarmHcForWake.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008920 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_ArmHcForWake(__int64 a1, char a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  _IRP *v7; // rbp
  _IRP *PoolWithTag; // rax
  _IRP *v9; // rdi
  NTSTATUS v10; // r14d
  unsigned int v11; // r15d
  signed __int32 v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  PIRP *v18; // rdi
  PIRP *v19; // rax
  PIRP *v20; // rbp
  POWER_STATE v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  _IRP *v26; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1045911400;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v26 = 0LL;
  v7 = 0LL;
  PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  v9 = PoolWithTag;
  v10 = -1073741670;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v7 = v9;
    v26 = v9;
    v11 = 0;
  }
  else
  {
    v11 = -1073741670;
    v9 = 0LL;
  }
  if ( (v11 & 0xC0000000) == 0xC0000000 )
  {
    if ( v9 )
      ExFreePoolWithTag(v7, 0x70627375u);
    return v11;
  }
  if ( !v9 )
    return v11;
  USBPORT_Core_IncIoRequestCount(a1, (__int64)v7, v2, 1264018280, 1);
  while ( 1 )
  {
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1864), 2, 1);
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 2018989928;
      *(_QWORD *)(v14 + 8) = v12;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( v12 == 1 )
      break;
    if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
    {
      USBPORT_Core_DecIoRequestCount(a1, v26, 1);
      return 0LL;
    }
    USBPORT_DisarmHcForWake(a1);
  }
  KeWaitForSingleObject((PVOID)(v2 + 1840), Suspended, 0, 0, 0LL);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1884772200;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v18 = 0LL;
  v19 = (PIRP *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x70627375u);
  v20 = v19;
  if ( v19 )
  {
    memset(v19, 0, 0x28uLL);
    v18 = v20;
    v10 = 0;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v20 )
  {
    v21.SystemState = *(_SYSTEM_POWER_STATE *)(v2 + 488);
    v18[1] = (PIRP)v2;
    *(_DWORD *)v18 = 1802978120;
    v18[2] = v26;
    *((_BYTE *)v18 + 32) = a2;
    v10 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v2 + 1024), 0, v21, USBPORT_HcWakeIrp_Po_Completion, v18, v20 + 3);
    if ( v10 < 0 )
      ExFreePoolWithTag(v18, 0x70627375u);
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 893668688;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
  }
  if ( v10 != 259 )
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 1883980119;
      *(_QWORD *)(v25 + 8) = a1;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v10;
    }
    *(_DWORD *)(v2 + 1864) = 1;
    KeSetEvent((PRKEVENT)(v2 + 1840), 0, 0);
    USBPORT_Core_DecIoRequestCount(a1, v26, 1);
  }
  return (unsigned int)v10;
}
