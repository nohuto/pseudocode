/*
 * XREFs of FlPnpEvent @ 0x1C008EB0C
 * Callers:
 *     Fl68PnpEvent @ 0x1C008EAB0 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C008EAE0 (Fl48PnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C00D37A0 (Fl6tPnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00D37D0 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C008F2E0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C008F368 (FlpGetNextClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008F40C (FlpFlushQueuedPmRemoveOids.c)
 *     FlpRestartPnpEvent @ 0x1C00CD5D0 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C00CF018 (FlpReinitializePacketProviderInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0qsq @ 0x1C017ADF0 (McTemplateK0qsq.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01B1FF8 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  __int64 v5; // r14
  int v6; // ecx
  _DWORD *v7; // rsi
  int v8; // eax
  __int64 i; // rax
  __int64 v10; // rdi
  unsigned int v12; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  __int64 v15; // [rsp+48h] [rbp-50h]
  _BYTE v16[48]; // [rsp+50h] [rbp-48h] BYREF

  v3 = a2 + 8;
  v4 = 0;
  memset(v16, 0, 0x28uLL);
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    {
      v6 = *(_DWORD *)v3;
      if ( !*(_DWORD *)v3 )
      {
        v7 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            29LL,
            &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v7);
        }
        v8 = *(_DWORD *)(a1 + 148);
        if ( *v7 == 1 )
        {
          *(_DWORD *)(a1 + 148) = v8 & 0xFFFFFFFB;
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 148) = v8 | 4;
        }
        goto LABEL_18;
      }
      if ( v6 <= 0 )
        goto LABEL_34;
      if ( v6 > 4 )
      {
        switch ( v6 )
        {
          case 7:
LABEL_18:
            v13[1] = v3;
            v13[0] = FlPnpEventComplete;
            v14 = *(_QWORD *)(a1 + 200);
            v15 = *(_QWORD *)(a1 + 1032);
            for ( i = FlpGetFirstClientInterface(a1, v16); ; i = FlpGetNextClientInterface(a1, v16) )
            {
              v10 = i;
              if ( !i )
                break;
              v14 = *(_QWORD *)(i + 72);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
              {
                v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 216) + 8LL) + 56LL))(v13);
                if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 40) + 192LL) )
                  v4 = v12;
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 32), 1u);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF) == 1 )
                FlpDestroyClientInterface((PVOID)v10);
            }
            goto LABEL_20;
          case 8:
            *(_DWORD *)(a1 + 148) |= 2u;
            FlpUninitializePacketProviderInterface(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC91 & 0x40) == 0 )
              goto LABEL_20;
            goto LABEL_38;
          case 9:
            *(_DWORD *)(a1 + 148) &= ~2u;
            FlpReinitializePacketProviderInterface(a1);
            if ( *(_QWORD *)(v3 + 8) )
              FlpRestartPnpEvent(a1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC91 & 0x40) == 0 )
              goto LABEL_20;
LABEL_38:
            McTemplateK0qsq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&unk_1C01D4F74,
              *(_DWORD *)(a1 + 976));
LABEL_20:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            return v4;
        }
        if ( v6 <= 9 || v6 > 11 )
        {
LABEL_34:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
              *(unsigned int *)(a1 + 936),
              v6);
          }
          goto LABEL_20;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          30LL,
          &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
          *(unsigned int *)(a1 + 936),
          v6);
      }
      goto LABEL_18;
    }
  }
  return 0LL;
}
