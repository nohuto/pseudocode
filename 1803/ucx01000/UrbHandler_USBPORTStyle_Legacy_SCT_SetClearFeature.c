/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0014440
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C001551C (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001ADF8 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int v11; // esi
  __int64 v12; // rbp
  __int64 v13; // r9
  int v14; // ecx
  void *v15; // rdx
  _BYTE *v16; // r8
  unsigned int v17; // eax
  PWDF_DRIVER_GLOBALS v18; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v20; // rax
  _IO_STACK_LOCATION *v21; // rax
  _BYTE v23[16]; // [rsp+50h] [rbp-58h] BYREF

  *(_WORD *)(a3 + 134) = 0;
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  *(_BYTE *)(a3 + 128) = v8 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14) & 3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v9 = *(_DWORD *)(a3 + 32) | 2;
  *(_QWORD *)(a3 + 32) = v9;
  if ( *(char *)(a3 + 128) >= 0 )
    v10 = v9 & 0xFFFFFFFE;
  else
    v10 = v9 | 1;
  *(_DWORD *)(a3 + 32) = v10;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v11 = ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v23);
    else
      v11 = -1073741275;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v12,
                                    off_1C00210F0)
                                + 24)
                    + 40LL);
    v14 = *(unsigned __int16 *)(a3 + 2) - 14;
    if ( *(_WORD *)(a3 + 2) == 14 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        goto LABEL_34;
      v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
    }
    else
    {
      v14 = *(unsigned __int16 *)(a3 + 2) - 15;
      if ( *(_WORD *)(a3 + 2) == 15 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          goto LABEL_34;
        v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      }
      else
      {
        v14 = *(unsigned __int16 *)(a3 + 2) - 16;
        if ( *(_WORD *)(a3 + 2) == 16 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            goto LABEL_34;
          v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
        }
        else
        {
          v14 = *(unsigned __int16 *)(a3 + 2) - 17;
          if ( *(_WORD *)(a3 + 2) == 17 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              goto LABEL_34;
            v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
          }
          else
          {
            v14 = *(unsigned __int16 *)(a3 + 2) - 18;
            if ( *(_WORD *)(a3 + 2) == 18 )
            {
              if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                goto LABEL_34;
              v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
            }
            else
            {
              v14 = *(unsigned __int16 *)(a3 + 2) - 34;
              if ( *(_WORD *)(a3 + 2) == 34 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
              }
              else if ( *(_WORD *)(a3 + 2) == 35 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
              }
              else
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
              }
            }
          }
        }
      }
    }
    v16 = v23;
    if ( v11 < 0 )
      LODWORD(v16) = 0;
    McTemplateK0pppppn(v14, (_DWORD)v15, (_DWORD)v16, v13, v12, *(_QWORD *)(a3 + 24), (char)a2, a3, 136, a3);
  }
LABEL_34:
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  v17 = *(unsigned __int16 *)(a3 + 2);
  if ( v17 < 8 || v17 - 57 > 1 )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  v18 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v20 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v18, a1);
  if ( IoSetCompletionRoutineEx(v20, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v21 = a2->Tail.Overlay.CurrentStackLocation;
    v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v21[-1].Context = (void *)a3;
    v21[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
