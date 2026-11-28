/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0017620
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4 (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // dl
  char v9; // r8
  char v10; // al
  char v11; // r8
  int v12; // eax
  unsigned int v13; // eax
  int v14; // esi
  __int64 v15; // rbp
  __int64 v16; // rax
  int v17; // ecx
  _QWORD *v18; // r8
  __int16 v19; // cx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  _QWORD v24[2]; // [rsp+50h] [rbp-58h] BYREF

  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v8 = *(_BYTE *)(a3 + 128) ^ (*(_BYTE *)(a3 + 128) ^ (32
                                                     * *((_BYTE *)&UrbDispatchTable
                                                       + 24 * *(unsigned __int16 *)(a3 + 2)
                                                       + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14);
  *(_WORD *)(a3 + 130) = 0;
  v11 = (v10 & 3 ^ v9) & 0xE3;
  *(_BYTE *)(a3 + 128) = v11;
  *(_WORD *)(a3 + 132) = *(_WORD *)(a3 + 132);
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v12 = *(_DWORD *)(a3 + 32);
  if ( v11 >= 0 )
    v13 = v12 & 0xFFFFFFFE;
  else
    v13 = v12 | 1;
  *(_DWORD *)(a3 + 32) = v13 | 2;
  v24[0] = 0LL;
  v24[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v14 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v24)
        : -1073741275;
    v15 = *(_QWORD *)(a3 + 8);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v15,
            off_1C00240C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v18 = v24;
      if ( v14 < 0 )
        LODWORD(v18) = 0;
      McTemplateK0pppppn(
        v17,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_INTERFACE,
        (_DWORD)v18,
        *(_QWORD *)(*(_QWORD *)(v16 + 24) + 40LL),
        v15,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        136,
        a3);
    }
  }
  v19 = 8;
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  else
    v19 = *(_WORD *)(a3 + 2);
  if ( (unsigned __int16)v19 < 0x39u || (unsigned __int16)v19 > 0x3Au )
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
  v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v21, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v22 = a2->Tail.Overlay.CurrentStackLocation;
    v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v22[-1].Context = (void *)a3;
    v22[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
