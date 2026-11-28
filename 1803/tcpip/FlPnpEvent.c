/*
 * XREFs of FlPnpEvent @ 0x1C007D900
 * Callers:
 *     Fl68PnpEvent @ 0x1C007D8C0 (Fl68PnpEvent.c)
 *     Fl48PnpEvent @ 0x1C007D8E0 (Fl48PnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C0197BF0 (Fl4tPnpEvent.c)
 *     Fl6tPnpEvent @ 0x1C0197E60 (Fl6tPnpEvent.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C007E064 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C007E0CC (FlpGetNextClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0qsq @ 0x1C014BE58 (McTemplateK0qsq.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C019541C (FlpReinitializePacketProviderInterface.c)
 *     FlpRestartPnpEvent @ 0x1C019550C (FlpRestartPnpEvent.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01968C0 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v5; // r15
  int v6; // ecx
  _DWORD *v7; // r14
  int v8; // eax
  int v9; // eax
  __int64 i; // rdi
  unsigned int v11; // eax
  unsigned int v13; // eax
  int v14; // r8d
  void *v15; // rdx
  volatile signed __int32 *v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  _BYTE v21[48]; // [rsp+50h] [rbp-48h] BYREF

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
        v7 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            74LL,
            &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v7);
        }
        v8 = *(_DWORD *)(a1 + 148);
        if ( *v7 == 1 )
        {
          v13 = v8 & 0xFFFFFFFB;
          *(_DWORD *)(a1 + 148) = v13;
          if ( (v13 & 0x1000) != 0 )
            FlpReinitializePacketProviderInterface(a1);
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          v9 = v8 | 4;
          *(_DWORD *)(a1 + 148) = v9;
          if ( (v9 & 0x1000) != 0 )
            FlpUninitializePacketProviderInterface(a1);
        }
        goto LABEL_9;
      }
      if ( v6 <= 0 )
        goto LABEL_31;
      if ( v6 <= 4 )
        goto LABEL_19;
      switch ( v6 )
      {
        case 7:
LABEL_9:
          v18[1] = v3;
          v18[0] = FlPnpEventComplete;
          v19 = *(_QWORD *)(a1 + 200);
          v20 = *(_QWORD *)(a1 + 1032);
          for ( i = FlpGetFirstClientInterface(a1, v21); i; i = FlpGetNextClientInterface(a1, v21) )
          {
            v19 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 56LL))(v18);
              if ( i == *(_QWORD *)(*(_QWORD *)(i + 40) + 192LL) )
                v2 = v11;
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u);
            }
            if ( !_InterlockedDecrement((volatile signed __int32 *)(i + 24)) )
            {
              v16 = *(volatile signed __int32 **)(i + 40);
              if ( _InterlockedExchangeAdd(v16 + 14, 0xFFFFFFFF) == 1 )
                FlpDestroyInterface((PVOID)v16);
              v17 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
              if ( v17 )
                ExFreeCacheAwareRundownProtection(v17);
              ExFreePoolWithTag((PVOID)i, 0);
            }
          }
          goto LABEL_16;
        case 8:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              72LL,
              &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
              *(unsigned int *)(a1 + 936));
          }
          *(_DWORD *)(a1 + 148) |= 2u;
          FlpUninitializePacketProviderInterface(a1);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
          {
            goto LABEL_16;
          }
          v15 = &FRAMING_NDIS_PAUSE;
          break;
        case 9:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              73LL,
              &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
              *(unsigned int *)(a1 + 936));
          }
          *(_DWORD *)(a1 + 148) &= ~2u;
          FlpReinitializePacketProviderInterface(a1);
          if ( *(_QWORD *)(v3 + 8) )
            FlpRestartPnpEvent(a1);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
          {
            goto LABEL_16;
          }
          v15 = &FRAMING_NDIS_RESTART;
          break;
        default:
          if ( v6 > 9 && v6 <= 11 )
          {
LABEL_19:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                75LL,
                &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
                *(unsigned int *)(a1 + 936),
                v6);
            }
            goto LABEL_9;
          }
LABEL_31:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              76LL,
              &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
              *(unsigned int *)(a1 + 936),
              v6);
          }
          goto LABEL_16;
      }
      McTemplateK0qsq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v15,
        v14,
        *(_DWORD *)(a1 + 936),
        (__int64)&unk_1C01B979C,
        *(_DWORD *)(a1 + 976));
LABEL_16:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
      return v2;
    }
  }
  return 0LL;
}
