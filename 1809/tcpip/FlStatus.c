/*
 * XREFs of FlStatus @ 0x1C00AC7F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00ACCF0 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C00ACDFC (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00ACE78 (FlpGetNextClientInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00BC2CC (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C00DDED4 (FlpValidateTaskOffloadCapabilityChange.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01AF1E8 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01AF468 (FlpPreProcessWakePacketIndication.c)
 *     FlpSerializedNdisRequest @ 0x1C01AF664 (FlpSerializedNdisRequest.c)
 *     McTemplateK0qqxq @ 0x1C01B0520 (McTemplateK0qqxq.c)
 *     McTemplateK0qxqqqbr4qqx @ 0x1C01B05C0 (McTemplateK0qxqqqbr4qqx.c)
 *     WPP_SF_DDii @ 0x1C01B094C (WPP_SF_DDii.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  int v4; // esi
  int v5; // edi
  char *v6; // r13
  unsigned int v7; // r15d
  unsigned int v8; // r12d
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // ecx
  __int64 j; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  _WORD *v19; // rdi
  char v20; // al
  unsigned __int16 v21; // ax
  size_t v22; // r8
  __int16 v23; // ax
  char v24; // cl
  __int64 i; // rax
  __int64 v26; // rdi
  PDEVICE_OBJECT v27; // rcx
  __int64 v28; // rdx
  _DWORD *v29; // rax
  char *v30; // rdi
  __int64 v31; // rsi
  char *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  int v36; // [rsp+60h] [rbp-A0h]
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+88h] [rbp-78h]
  char v41; // [rsp+8Ch] [rbp-74h]
  __int16 v42; // [rsp+8Dh] [rbp-73h]
  char v43; // [rsp+8Fh] [rbp-71h]
  char *v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  int v46; // [rsp+A0h] [rbp-60h]
  char v47; // [rsp+A4h] [rbp-5Ch]
  __int16 v48; // [rsp+A5h] [rbp-5Bh]
  char v49; // [rsp+A7h] [rbp-59h]
  char *v50; // [rsp+A8h] [rbp-58h]
  _BYTE v51[48]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v52[64]; // [rsp+E0h] [rbp-20h] BYREF

  memset(v52, 0, sizeof(v52));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  Src = 0LL;
  v6 = 0LL;
  v38 = 0;
  v7 = 0;
  v8 = 9;
  v36 = 0;
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
    return;
  if ( v4 <= 1073807395 )
  {
    switch ( v4 )
    {
      case 1073807395:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 59LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        if ( Context[54] == 18 )
          goto LABEL_29;
        LOBYTE(v36) = 1;
        v11 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
        Context[236] = v11;
        v12 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
        Context[237] = v12;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
          McTemplateK0qqxq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            v10,
            Context[234],
            v11,
            v12,
            Context[244]);
        goto LABEL_20;
      case 1073807364:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 56LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        Context[37] |= 0x10u;
        v8 = 5;
        goto LABEL_20;
      case 1073807365:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 57LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        Context[37] &= ~0x10u;
        v8 = 6;
        goto LABEL_20;
      case 1073807371:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
        {
          goto LABEL_29;
        }
        v28 = 65LL;
        break;
      case 1073807372:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
        {
          goto LABEL_29;
        }
        v28 = 66LL;
        break;
      case 1073807379:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 63LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        goto LABEL_20;
      case 1073807383:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 60LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        v15 = *(_QWORD *)(a2 + 48);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v35 = *(_QWORD *)(v15 + 24);
          v34 = *(_QWORD *)(v15 + 16);
          WPP_SF_DDii(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, Context[234], *(_DWORD *)(v15 + 4));
        }
        v16 = *(_QWORD *)(v15 + 16);
        v17 = *((_QWORD *)Context + 120);
        v18 = v16;
        if ( v16 != v17 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 1) != 0 )
        {
          McTemplateK0qxqqqbr4qqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v16,
            v17,
            Context[234],
            v16,
            v34,
            v35);
          v18 = *(_QWORD *)(v15 + 16);
        }
        LOBYTE(v36) = 4;
        *((_QWORD *)Context + 120) = v18;
        *((_QWORD *)Context + 121) = *(_QWORD *)(v15 + 24);
        goto LABEL_20;
      case 1073807384:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 64LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        goto LABEL_143;
      case 1073807394:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 62LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
        }
        LOBYTE(v36) = 8;
        goto LABEL_20;
      default:
        goto LABEL_10;
    }
    WPP_SF_d(*((_QWORD *)v27 + 3), v28, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    goto LABEL_29;
  }
  switch ( v4 )
  {
    case 1073807398:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 58LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
      v33 = *(_QWORD *)(a2 + 48);
      if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v33 + 8) )
        goto LABEL_29;
      Context[236] = *(_DWORD *)(v33 + 12);
      Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_143:
      LOBYTE(v36) = 1;
LABEL_20:
      v5 = 0;
      goto LABEL_21;
    case 1073872902:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 67LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
      v19 = Src;
      v20 = FlpValidateTaskOffloadCapabilityChange(Src) & 1;
      LOBYTE(v38) = 4 * v20;
      if ( !v20 )
        goto LABEL_29;
      v6 = (char *)(Context + 266);
      v7 = 188;
      memset(Context + 266, 0, 0xBCuLL);
      v21 = v19[1];
      v22 = 188LL;
      if ( v21 <= 0xBCu )
        v22 = v21;
      memmove(Context + 266, Src, v22);
      v23 = v19[1];
      if ( (unsigned __int16)v23 > 0xBCu )
        v23 = 188;
      *((_WORD *)Context + 533) = v23;
      v24 = *((_BYTE *)Src + 1);
      if ( (unsigned __int8)v24 > 3u )
        v24 = 3;
      *((_BYTE *)Context + 1065) = v24;
      FlpModifyTaskOffloadCapabilities(Context, Context + 266);
      v5 = v38;
      v8 = 8;
      goto LABEL_21;
    case 1073872903:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 68LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
      }
      v32 = (char *)Src;
      if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(Src) )
        goto LABEL_29;
      v8 = 7;
      v6 = v32;
      v7 = 188;
      goto LABEL_20;
    case 1073873024:
      if ( *(_BYTE *)(*((_QWORD *)Context + 4) + 672LL) && (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) < 0 )
        goto LABEL_29;
LABEL_21:
      if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
      {
        if ( v8 != 9 )
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                         + 216LL)
                                                                             + 8LL)
                                                                 + 112LL))(
            *((_QWORD *)Context + 25),
            v8,
            v6,
            v7);
        if ( v5 )
        {
          v39 = *((_QWORD *)Context + 25);
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v44 = (char *)(Context + 244);
          v40 = v5;
          for ( i = FlpGetFirstClientInterface(Context, v51); ; i = FlpGetNextClientInterface(Context, v51) )
          {
            v26 = i;
            if ( !i )
              break;
            v39 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 24LL))(&v39);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v26 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 24), 0xFFFFFFFF) == 1 )
              FlpDestroyClientInterface((PVOID)v26);
          }
        }
        if ( v36 )
        {
          v45 = *((_QWORD *)Context + 26);
          v47 = 0;
          v48 = 0;
          v49 = 0;
          v50 = (char *)(Context + 236);
          v46 = v36;
          for ( j = FlpGetFirstClientInterface(Context, v51); ; j = FlpGetNextClientInterface(Context, v51) )
          {
            v14 = j;
            if ( !j )
              break;
            v45 = *(_QWORD *)(j + 80);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 48LL))(&v45);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF) == 1 )
              FlpDestroyClientInterface((PVOID)v14);
          }
        }
        ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
      }
      goto LABEL_29;
    case 1073938513:
      FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
      goto LABEL_21;
    case 1073938515:
      if ( Context[178] != *((_DWORD *)Src + 2) || Context[183] != *((_DWORD *)Src + 7) )
      {
        if ( (int)FlpSerializedNdisRequest(Context, (__int64)Src, 0LL) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 69LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
          }
          goto LABEL_29;
        }
        Src = 0LL;
      }
      goto LABEL_20;
  }
  if ( v4 != 1073938517 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 70LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
    return;
  }
  v29 = *(_DWORD **)(a2 + 48);
  if ( v29[2] == 1 && v29[4] >= 0x9Cu )
  {
    v30 = (char *)v29 + (unsigned int)v29[3];
    v31 = FlpPreProcessWakePacketIndication(Context, v30, v52);
    if ( v31 )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL)
                                                                                            + 8LL)
                                                                                + 128LL))(
          *((_QWORD *)Context + 25),
          1LL,
          v31,
          368LL,
          v52,
          64);
        ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
      }
      FlpPostProcessWakePacketIndication(Context, v31, v30, v52);
      goto LABEL_20;
    }
  }
LABEL_29:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
}
