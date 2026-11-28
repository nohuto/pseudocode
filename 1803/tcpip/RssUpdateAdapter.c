/*
 * XREFs of RssUpdateAdapter @ 0x1C02353B8
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0235910 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C0083330 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     WPP_SF_lDDd @ 0x1C01A1348 (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C02112D4 (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x1C0233A60 (RssCleanupStaticAdapter.c)
 *     RssInitializeIndirectionTable @ 0x1C0233D6C (RssInitializeIndirectionTable.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0233E90 (RssPrepareReceiveScaleParameters.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v4; // di
  int v5; // r12d
  char v6; // si
  KIRQL v7; // r15
  char v8; // di
  __int64 v9; // r13
  int v10; // eax
  bool v11; // zf
  signed int Arg2; // esi
  int v13; // ecx
  unsigned int v14; // r9d
  int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // eax
  int v18; // edx
  int v19; // eax
  signed int v20; // edi
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  signed int v25; // [rsp+38h] [rbp-D0h]
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  GUID Activity; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v29[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v30[3]; // [rsp+74h] [rbp-94h]
  __int128 v31; // [rsp+8Ch] [rbp-7Ch]
  __int64 v32; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v27 = 0LL;
  v4 = RssGloballyEnabled;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v8 = *(_DWORD *)(a1 + 132) != 0 ? v4 : 0;
  else
    v8 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v4 : 0;
  v9 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v9, &v27, (int *)&v26) )
  {
    v10 = *(_DWORD *)(a1 + 148);
    if ( v8 || (v10 & 2) != 0 )
    {
      v11 = *(_BYTE *)(a1 + 160) == 0;
      *(_DWORD *)(a1 + 148) = v10 & 0xFFFFFFFB;
      if ( v11 )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        RssPrepareReceiveScaleParameters(a1, v8, (__int64)v29);
        KeReleaseSpinLock(v2, v7);
        Arg2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, signed int))(RssControl + 16))(
                 v27,
                 *(unsigned int *)(a1 + 128),
                 7LL,
                 66052LL,
                 v29,
                 612,
                 v25);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v25 = Arg2;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( Arg2 >= 0 )
          break;
        v13 = *(_DWORD *)(a1 + 148);
        if ( (v13 & 0x20) == 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = v14;
            *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              v14,
              0xAu,
              Arg2);
            v13 = *(_DWORD *)(a1 + 148);
          }
          v6 = (v13 & 2) != 0;
          v15 = *(_DWORD *)(a1 + 152) - 2;
          *(_DWORD *)(a1 + 148) = v13 & 0xFFFFFFFD;
          if ( (v15 & 0xFFFFFFFD) == 0 )
            RssCleanupStaticAdapter(a1, 1);
          goto LABEL_29;
        }
        *(_DWORD *)(a1 + 148) = v13 & 0xFFFFFFDF;
        *(_WORD *)(a1 + 120) = 64;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( v8 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v16;
          *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &Activity,
            v16,
            1u,
            0x3EAu);
        }
        v17 = *(_DWORD *)(a1 + 148) | 2;
        LOBYTE(v18) = ~(unsigned __int8)(*(_DWORD *)(a1 + 148) >> 1);
      }
      else
      {
        v17 = *(_DWORD *)(a1 + 148) & 0xFFFFFFFD;
        v18 = *(_DWORD *)(a1 + 148) >> 1;
      }
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 148) = v17;
      v6 = v18 & 1;
LABEL_29:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    }
    v19 = *(_DWORD *)(a1 + 148);
    if ( (v19 & 6) == 0 )
    {
      v29[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v30[0]) = 20;
      v29[0] = 1311104;
      v29[1] = 1;
      LOWORD(v30[0]) = 40;
      *(_OWORD *)&v30[1] = *(_OWORD *)RssToeplitzHashKey;
      v31 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v32 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v7);
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v27,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v29,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v20 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v22;
          *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &Activity,
            v22,
            0xBu,
            v20);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v21;
          *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &Activity,
            v21,
            1u,
            0x3E9u);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
      v19 = *(_DWORD *)(a1 + 148);
    }
    if ( v5
      && (v19 & 6) == 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (dword_1C01E9F14 & 0x400000) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v23;
      *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &Activity,
        v23,
        1u,
        0x3E8u);
    }
    KeReleaseSpinLock(v2, v7);
    if ( (_DWORD)v26 )
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v9 + 24);
    else
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v9 + 40);
    ExReleaseRundownProtectionCacheAware(v24);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v7);
  }
}
