/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0017390
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4 (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v8; // ecx
  unsigned int v9; // ecx
  int v10; // esi
  __int64 v11; // rbp
  __int64 v12; // rax
  int v13; // ecx
  _QWORD *v14; // r8
  __int16 v15; // cx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable
                                                        + 24 * *(unsigned __int16 *)(a3 + 2)
                                                        + 12) << 7);
  v8 = *(_DWORD *)(a3 + 32) | 2;
  *(_DWORD *)(a3 + 32) = v8;
  if ( *(char *)(a3 + 128) >= 0 )
    v9 = v8 & 0xFFFFFFFE;
  else
    v9 = v8 | 1;
  *(_DWORD *)(a3 + 32) = v9;
  v20[0] = 0LL;
  v20[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v10 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v20)
        : -1073741275;
    v11 = *(_QWORD *)(a3 + 8);
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v11,
            off_1C00240C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v14 = v20;
      if ( v10 < 0 )
        LODWORD(v14) = 0;
      McTemplateK0pppppn(
        v13,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
        (_DWORD)v14,
        *(_QWORD *)(*(_QWORD *)(v12 + 24) + 40LL),
        v11,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        136,
        a3);
    }
  }
  v15 = 8;
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  else
    v15 = *(_WORD *)(a3 + 2);
  if ( (unsigned __int16)v15 < 0x39u || (unsigned __int16)v15 > 0x3Au )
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
  v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v17, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v18[-1].Context = (void *)a3;
    v18[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
