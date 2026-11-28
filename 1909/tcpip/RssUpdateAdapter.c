/*
 * XREFs of RssUpdateAdapter @ 0x1C02586AC
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0258600 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssReleaseControlHandle @ 0x1C0091AA0 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C0091B10 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     WPP_SF_lDDd @ 0x1C01BB6B0 (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C022D2B8 (RssCheckAllBindings.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C02588FC (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x1C0258A94 (RssInitializeIndirectionTable.c)
 *     RssCleanupStaticAdapter @ 0x1C0259C6C (RssCleanupStaticAdapter.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v4; // si
  int v5; // r12d
  char v6; // di
  KIRQL v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // zf
  signed int Arg2; // edi
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // edx
  unsigned int v16; // edi
  int v17; // eax
  char v18; // si
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  int v21; // eax
  unsigned int v22; // r9d
  signed int v23; // esi
  unsigned int v24; // r9d
  unsigned int v25; // r9d
  unsigned int v26; // r9d
  signed int v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  GUID Activity; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v31[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+74h] [rbp-94h]
  __int128 v33; // [rsp+8Ch] [rbp-7Ch]
  __int64 v34; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v29 = 0LL;
  v4 = RssGloballyEnabled;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v18 = *(_DWORD *)(a1 + 132) != 0 ? v4 : 0;
  else
    v18 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v4 : 0;
  v8 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v8, &v29, (int *)&v28) )
  {
    v10 = *(_DWORD *)(a1 + 148);
    if ( v18 || (v10 & 2) != 0 )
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
        LOBYTE(v9) = v18;
        RssPrepareReceiveScaleParameters(a1, v9, v31);
        KeReleaseSpinLock(v2, v7);
        Arg2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, signed int))(RssControl + 16))(
                 v29,
                 *(unsigned int *)(a1 + 128),
                 7LL,
                 66052LL,
                 v31,
                 612,
                 v27);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v27 = Arg2;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( Arg2 >= 0 )
        {
          if ( v18 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x40) != 0 )
            {
              v22 = *(_DWORD *)(a1 + 124);
              *(_DWORD *)&Activity.Data4[4] = 0;
              *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
              *(_DWORD *)Activity.Data4 = v22;
              McTemplateK0qqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_CONFIGURATION_CHANGE,
                &Activity,
                v22,
                1u,
                0x3EAu);
            }
            v14 = *(_DWORD *)(a1 + 148) | 2;
            LOBYTE(v15) = ~(unsigned __int8)(*(_DWORD *)(a1 + 148) >> 1);
          }
          else
          {
            v14 = *(_DWORD *)(a1 + 148) & 0xFFFFFFFD;
            v15 = *(_DWORD *)(a1 + 148) >> 1;
          }
          *(_DWORD *)(a1 + 144) = 0;
          LOBYTE(v16) = v15;
          *(_DWORD *)(a1 + 148) = v14;
          goto LABEL_17;
        }
        v19 = *(_DWORD *)(a1 + 148);
        if ( (v19 & 0x20) == 0 )
          break;
        *(_DWORD *)(a1 + 148) = v19 & 0xFFFFFFDF;
        *(_WORD *)(a1 + 120) = 64;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
      {
        v20 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
        *(_DWORD *)Activity.Data4 = v20;
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_FAILURE,
          &Activity,
          v20,
          0xAu,
          Arg2);
        v19 = *(_DWORD *)(a1 + 148);
      }
      v16 = v19 >> 1;
      v21 = *(_DWORD *)(a1 + 152) - 2;
      *(_DWORD *)(a1 + 148) = v19 & 0xFFFFFFFD;
      if ( (v21 & 0xFFFFFFFD) == 0 )
      {
        LOBYTE(v13) = 1;
        RssCleanupStaticAdapter(a1, v13);
      }
LABEL_17:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      v6 = v16 & 1;
    }
    v17 = *(_DWORD *)(a1 + 148);
    if ( (v17 & 6) == 0 )
    {
      v31[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v32[0]) = 20;
      v31[0] = 1311104;
      v31[1] = 1;
      LOWORD(v32[0]) = 40;
      *(_OWORD *)&v32[1] = *(_OWORD *)RssToeplitzHashKey;
      v33 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v34 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v7);
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v29,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v31,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v23 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
        {
          v25 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
          *(_DWORD *)Activity.Data4 = v25;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &Activity,
            v25,
            0xBu,
            v23);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x40) != 0 )
        {
          v24 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
          *(_DWORD *)Activity.Data4 = v24;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &Activity,
            v24,
            1u,
            0x3E9u);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
      v17 = *(_DWORD *)(a1 + 148);
    }
    if ( v5 && (v17 & 6) == 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x40) != 0 )
    {
      v26 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
      *(_DWORD *)Activity.Data4 = v26;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &Activity,
        v26,
        1u,
        0x3E8u);
    }
    KeReleaseSpinLock(v2, v7);
    RssReleaseControlHandle(v8, v28);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v7);
  }
}
