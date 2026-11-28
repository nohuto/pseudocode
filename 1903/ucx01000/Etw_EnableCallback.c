/*
 * XREFs of Etw_EnableCallback @ 0x1C001DFD0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00010C0 (McGenControlCallbackV2.c)
 * Callees:
 *     McTemplateK0 @ 0x1C001D6F4 (McTemplateK0.c)
 *     Etw_UcxControllerRundown @ 0x1C001E234 (Etw_UcxControllerRundown.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void __fastcall Etw_EnableCallback(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  struct _MCGEN_TRACE_CONTEXT *v3; // rcx
  KIRQL v4; // al
  unsigned int v5; // esi
  struct _MCGEN_TRACE_CONTEXT *v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  KIRQL v9; // bp
  _QWORD *PoolWithTag; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // ebp
  _QWORD *v16; // r14
  __int64 v17; // rdi
  GUID v18; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    v2 = 0LL;
    *(_QWORD *)&v18.Data1 = 0LL;
    *(_QWORD *)v18.Data4 = 0LL;
    EtwActivityIdControl(3u, &v18);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0(v3, &UCX_ETW_EVENT_RUNDOWN_START, &v18);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
    v5 = *(_DWORD *)(g_WdfDriverUcxContext + 40);
    KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v4);
    if ( v5 )
    {
      while ( 1 )
      {
        PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 8LL * v5, 0x44434855u);
        v2 = PoolWithTag;
        if ( !PoolWithTag )
          break;
        memset(PoolWithTag, 0, 8LL * v5);
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
        v8 = g_WdfDriverUcxContext;
        v9 = v7;
        if ( v5 >= *(_DWORD *)(g_WdfDriverUcxContext + 40) )
        {
          v11 = 0LL;
          v12 = *(_QWORD *)(g_WdfDriverUcxContext + 16);
          v13 = v12 - 24;
          if ( g_WdfDriverUcxContext + 16 != v12 )
          {
            do
            {
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
                WdfDriverGlobals,
                *(_QWORD *)(v13 + 40),
                Etw_EnableCallback,
                153LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
              v2[v11] = v13;
              v11 = (unsigned int)(v11 + 1);
              v14 = *(_QWORD *)(v13 + 24);
              v8 = g_WdfDriverUcxContext;
              v13 = v14 - 24;
            }
            while ( g_WdfDriverUcxContext + 16 != v14 );
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 32), v9);
          v15 = 0;
          v16 = v2;
          do
          {
            v17 = *v16;
            if ( !*v16 )
              break;
            Etw_UcxControllerRundown(&v18, *v16);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v17 + 40),
              Etw_EnableCallback,
              188LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            ++v15;
            ++v16;
          }
          while ( v15 < v5 );
          goto LABEL_15;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v7);
        ExFreePoolWithTag(v2, 0x44434855u);
      }
    }
    else
    {
LABEL_15:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
        McTemplateK0(v6, &UCX_ETW_EVENT_RUNDOWN_COMPLETE, &v18);
      if ( v2 )
        ExFreePoolWithTag(v2, 0x44434855u);
    }
  }
}
