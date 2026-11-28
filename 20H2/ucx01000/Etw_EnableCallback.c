/*
 * XREFs of Etw_EnableCallback @ 0x1C000E100
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C000DF90 (McGenControlCallbackV2.c)
 * Callees:
 *     Etw_UcxControllerRundown @ 0x1C00053B8 (Etw_UcxControllerRundown.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00218E0 (McTemplateK0_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

void __fastcall Etw_EnableCallback(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rcx
  KIRQL v4; // al
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 *PoolWithTag; // rax
  KIRQL v8; // al
  __int64 v9; // rdx
  KIRQL v10; // bp
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // ebp
  __int64 *v16; // r14
  __int64 v17; // rdi
  GUID v18; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    v2 = 0LL;
    v18 = 0LL;
    EtwActivityIdControl(3u, &v18);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0_EtwWriteTransfer(v3, &UCX_ETW_EVENT_RUNDOWN_START, &v18);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
    v5 = *(_DWORD *)(g_WdfDriverUcxContext + 40);
    KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v4);
    if ( v5 )
    {
      while ( 1 )
      {
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 8LL * v5, 0x44434855u);
        v2 = PoolWithTag;
        if ( !PoolWithTag )
          break;
        memset(PoolWithTag, 0, 8LL * v5);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
        v9 = g_WdfDriverUcxContext;
        v10 = v8;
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
              v9 = g_WdfDriverUcxContext;
              v13 = v14 - 24;
            }
            while ( g_WdfDriverUcxContext + 16 != v14 );
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 32), v10);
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
          goto LABEL_13;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v8);
        ExFreePoolWithTag(v2, 0x44434855u);
      }
    }
    else
    {
LABEL_13:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
        McTemplateK0_EtwWriteTransfer(v6, &UCX_ETW_EVENT_RUNDOWN_COMPLETE, &v18);
      if ( v2 )
        ExFreePoolWithTag(v2, 0x44434855u);
    }
  }
}
