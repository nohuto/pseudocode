/*
 * XREFs of RssUpdateAdapter @ 0x1C0258A1C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0258970 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C009A1F8 (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x1C009A764 (RssReleaseControlHandle.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     WPP_SF_lDDd @ 0x1C01B07EC (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C023518C (RssCheckAllBindings.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0258C8C (RssPrepareReceiveScaleParameters.c)
 *     RssCleanupStaticAdapter @ 0x1C02596B4 (RssCleanupStaticAdapter.c)
 *     RssInitializeIndirectionTable @ 0x1C02598BC (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v4; // si
  int v5; // r12d
  char v6; // di
  KIRQL v7; // r15
  char v8; // si
  __int64 v9; // r13
  __int64 v10; // rdx
  int v11; // eax
  int v12; // edi
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // edx
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // r9d
  int v20; // eax
  int v21; // r9d
  int v22; // esi
  int v23; // r9d
  int v24; // r9d
  int v25; // r9d
  int v26; // [rsp+38h] [rbp-D0h]
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  GUID v29; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v30[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v31[3]; // [rsp+74h] [rbp-94h]
  __int128 v32; // [rsp+8Ch] [rbp-7Ch]
  __int64 v33; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v28 = 0LL;
  LODWORD(v27) = 0;
  v4 = RssGloballyEnabled;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v8 = *(_DWORD *)(a1 + 132) != 0 ? v4 : 0;
  else
    v8 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v4 : 0;
  v9 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v9, &v28, (int *)&v27) )
  {
    v11 = *(_DWORD *)(a1 + 148);
    if ( v8 || (v11 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) = v11 & 0xFFFFFFFB;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v10) = v8;
        RssPrepareReceiveScaleParameters(a1, v10, v30);
        KeReleaseSpinLock(v2, v7);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, int))(RssControl + 16))(
                v28,
                *(unsigned int *)(a1 + 128),
                7LL,
                66052LL,
                v30,
                612,
                v26);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v26 = v12;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( v12 >= 0 )
        {
          if ( v8 )
          {
            if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x40) != 0 )
            {
              v21 = *(_DWORD *)(a1 + 124);
              *(_DWORD *)&v29.Data4[4] = 0;
              *(_QWORD *)&v29.Data1 = &unk_1C0204404;
              *(_DWORD *)v29.Data4 = v21;
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_CONFIGURATION_CHANGE,
                &v29,
                v21,
                1,
                234);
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
        v18 = *(_DWORD *)(a1 + 148);
        if ( (v18 & 0x20) == 0 )
          break;
        *(_DWORD *)(a1 + 148) = v18 & 0xFFFFFFDF;
        *(_WORD *)(a1 + 120) = 64;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)&v29.Data4[4] = 0;
        *(_QWORD *)&v29.Data1 = &unk_1C0204404;
        *(_DWORD *)v29.Data4 = v19;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v29, v19, 10, v12);
        v18 = *(_DWORD *)(a1 + 148);
      }
      v16 = v18 >> 1;
      v20 = *(_DWORD *)(a1 + 152) - 2;
      *(_DWORD *)(a1 + 148) = v18 & 0xFFFFFFFD;
      if ( (v20 & 0xFFFFFFFD) == 0 )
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
      v30[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v31[0]) = 20;
      v30[0] = 1311104;
      v30[1] = 1;
      LOWORD(v31[0]) = 40;
      *(_OWORD *)&v31[1] = *(_OWORD *)RssToeplitzHashKey;
      v32 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v33 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v7);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v28,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v30,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v22 < 0 )
      {
        if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
        {
          v24 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_QWORD *)&v29.Data1 = &unk_1C0204404;
          *(_DWORD *)v29.Data4 = v24;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v29, v24, 11, v22);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x40) != 0 )
        {
          v23 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_QWORD *)&v29.Data1 = &unk_1C0204404;
          *(_DWORD *)v29.Data4 = v23;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v29,
            v23,
            1,
            233);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
      v17 = *(_DWORD *)(a1 + 148);
    }
    if ( v5 && (v17 & 6) == 0 && dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x40) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&v29.Data4[4] = 0;
      *(_QWORD *)&v29.Data1 = &unk_1C0204404;
      *(_DWORD *)v29.Data4 = v25;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v29, v25, 1, 232);
    }
    KeReleaseSpinLock(v2, v7);
    RssReleaseControlHandle(v9, v27);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v7);
  }
}
