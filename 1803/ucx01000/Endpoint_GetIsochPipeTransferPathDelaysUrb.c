/*
 * XREFs of Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000D9E8
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00055C0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_GetIsochPipeTransferPathDelaysUrb(__int64 a1, _DWORD *a2, _IRP *a3)
{
  int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, int *); // rax
  int v7; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Cu,
      (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
      a1 + 16);
    v5 = -1073741811;
LABEL_12:
    v7 = -2147482880;
    goto LABEL_18;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, int *))(a1 + 176);
  if ( v6 )
  {
    v5 = v6(*(_QWORD *)(a1 + 8), &v9);
    if ( v5 >= 0 )
    {
      a2[28] = v9;
      a2[29] = v10;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  switch ( v5 )
  {
    case -1073741810:
      v7 = -1073713152;
      break;
    case -1073741670:
      v7 = -1073737728;
      break;
    case -1073741637:
      v7 = -1073738240;
      break;
    case -1073741536:
      v7 = -1073676288;
      break;
    default:
      if ( v5 )
        goto LABEL_12;
      v7 = 0;
      break;
  }
LABEL_18:
  if ( a2 + 20 == (_DWORD *)a3->Tail.Overlay.CurrentStackLocation->FileObject )
    a2[3] = -1412628480;
  a2[21] = v7;
  a3->IoStatus.Information = 0LL;
  a3->IoStatus.Status = v5;
  IofCompleteRequest(a3, 0);
  return (unsigned int)v5;
}
