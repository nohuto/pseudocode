/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C00169C0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4 (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // r8
  int v9; // ecx
  unsigned int v10; // ecx
  int v11; // esi
  __int64 v12; // rbp
  __int64 v13; // r9
  int v14; // ecx
  void *v15; // rdx
  _QWORD *v16; // r8
  __int16 v17; // cx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v19; // rax
  _IO_STACK_LOCATION *v20; // rax
  _QWORD v22[2]; // [rsp+50h] [rbp-58h] BYREF

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  *(_BYTE *)(a3 + 128) = v8 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14) & 3;
  v9 = *(_DWORD *)(a3 + 32) | 2;
  *(_DWORD *)(a3 + 32) = v9;
  if ( *(char *)(a3 + 128) >= 0 )
    v10 = v9 & 0xFFFFFFFE;
  else
    v10 = v9 | 1;
  *(_DWORD *)(a3 + 32) = v10;
  v22[0] = 0LL;
  v22[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    goto LABEL_28;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v11 = ((__int64 (__fastcall *)(_IRP *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v22);
  else
    v11 = -1073741275;
  v12 = *(_QWORD *)(a3 + 8);
  v13 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                  WdfDriverGlobals,
                                  v12,
                                  off_1C00240C0)
                              + 24)
                  + 40LL);
  v14 = *(unsigned __int16 *)(a3 + 2) - 12;
  if ( *(_WORD *)(a3 + 2) == 12 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      goto LABEL_28;
    v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_DEVICE;
  }
  else
  {
    v14 = *(unsigned __int16 *)(a3 + 2) - 36;
    if ( *(_WORD *)(a3 + 2) == 36 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        goto LABEL_28;
      v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_ENDPOINT;
    }
    else
    {
      v14 = *(unsigned __int16 *)(a3 + 2) - 37;
      if ( *(_WORD *)(a3 + 2) == 37 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          goto LABEL_28;
        v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_ENDPOINT;
      }
      else
      {
        v14 = *(unsigned __int16 *)(a3 + 2) - 40;
        if ( *(_WORD *)(a3 + 2) == 40 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            goto LABEL_28;
          v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_INTERFACE;
        }
        else if ( *(_WORD *)(a3 + 2) == 41 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            goto LABEL_28;
          v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_INTERFACE;
        }
        else
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            goto LABEL_28;
          v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_DEVICE;
        }
      }
    }
  }
  v16 = v22;
  if ( v11 < 0 )
    LODWORD(v16) = 0;
  McTemplateK0pppppn(v14, (_DWORD)v15, (_DWORD)v16, v13, v12, *(_QWORD *)(a3 + 24), (char)a2, a3, 136, a3);
LABEL_28:
  v17 = 8;
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  else
    v17 = *(_WORD *)(a3 + 2);
  if ( (unsigned __int16)v17 < 0x39u || (unsigned __int16)v17 > 0x3Au )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v19, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v20 = a2->Tail.Overlay.CurrentStackLocation;
    v20[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v20[-1].Context = (void *)a3;
    v20[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
