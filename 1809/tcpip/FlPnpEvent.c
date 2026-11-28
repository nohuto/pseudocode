/*
 * XREFs of FlPnpEvent @ 0x1C00AC55C
 * Callers:
 *     Fl68PnpEvent @ 0x1C00AC500 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C00AC530 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00E2810 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00E2840 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C00ACDFC (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00ACE78 (FlpGetNextClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00ACF10 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpRestartPnpEvent @ 0x1C00D9A14 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C00DBEE8 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00DF528 (FlpUninitializePacketProviderInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0qsq @ 0x1C0179110 (McTemplateK0qsq.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v5; // r15
  int v6; // ecx
  _DWORD *v8; // r14
  int v9; // eax
  __int64 i; // rax
  __int64 v11; // rdi
  unsigned int v12; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  __int64 v15; // [rsp+48h] [rbp-50h]
  _BYTE v16[48]; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  v3 = a2 + 8;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    {
      v6 = *(_DWORD *)v3;
      if ( !*(_DWORD *)v3 )
      {
        v8 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 74LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        v9 = *(_DWORD *)(a1 + 148);
        if ( *v8 == 1 )
        {
          *(_DWORD *)(a1 + 148) = v9 & 0xFFFFFFFB;
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 148) = v9 | 4;
        }
        goto LABEL_25;
      }
      if ( v6 <= 0 )
        goto LABEL_40;
      if ( v6 > 4 )
      {
        switch ( v6 )
        {
          case 8:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 72LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
            }
            *(_DWORD *)(a1 + 148) |= 2u;
            FlpUninitializePacketProviderInterface(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F31 & 0x40) == 0 )
              goto LABEL_20;
LABEL_46:
            McTemplateK0qsq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&unk_1C01D2ACC,
              *(_DWORD *)(a1 + 976));
LABEL_20:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            return v2;
          case 7:
LABEL_25:
            v13[1] = v3;
            v13[0] = FlPnpEventComplete;
            v14 = *(_QWORD *)(a1 + 200);
            v15 = *(_QWORD *)(a1 + 1032);
            for ( i = FlpGetFirstClientInterface(a1, v16); ; i = FlpGetNextClientInterface(a1, v16) )
            {
              v11 = i;
              if ( !i )
                break;
              v14 = *(_QWORD *)(i + 72);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
              {
                v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 216) + 8LL) + 56LL))(v13);
                if ( v11 == *(_QWORD *)(*(_QWORD *)(v11 + 40) + 192LL) )
                  v2 = v12;
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 32), 1u);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF) == 1 )
                FlpDestroyClientInterface((PVOID)v11);
            }
            goto LABEL_20;
          case 9:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 73LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
            }
            *(_DWORD *)(a1 + 148) &= ~2u;
            FlpReinitializePacketProviderInterface(a1);
            if ( *(_QWORD *)(v3 + 8) )
              FlpRestartPnpEvent(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F31 & 0x40) == 0 )
              goto LABEL_20;
            goto LABEL_46;
        }
        if ( v6 <= 9 || v6 > 11 )
        {
LABEL_40:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 76LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
          }
          goto LABEL_20;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 75LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
      goto LABEL_25;
    }
  }
  return 0LL;
}
