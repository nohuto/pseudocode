/*
 * XREFs of FlStatus @ 0x1C007DBE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C007E064 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C007E0CC (FlpGetNextClientInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C018D8FC (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C018DC3C (FlpValidateTaskOffloadCapabilityChange.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C019502C (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01952A4 (FlpPreProcessWakePacketIndication.c)
 *     FlpSerializedNdisRequest @ 0x1C0195724 (FlpSerializedNdisRequest.c)
 *     McTemplateK0qqxq @ 0x1C0196A98 (McTemplateK0qqxq.c)
 *     McTemplateK0qxqqqbqqx @ 0x1C0196B38 (McTemplateK0qxqqqbqqx.c)
 *     WPP_SF_DDxx @ 0x1C0196EC4 (WPP_SF_DDxx.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  __int64 v4; // r8
  int v5; // r15d
  int v6; // edi
  char *v7; // r13
  __int16 *v8; // rsi
  unsigned int v9; // r12d
  __int64 v10; // rdx
  bool v11; // cf
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  __int64 j; // rax
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int16 *v21; // rax
  size_t v22; // rax
  size_t v23; // r8
  bool v24; // cc
  __int16 *v25; // rax
  __int16 *PoolWithTagPriority; // rax
  PDEVICE_OBJECT v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  _DWORD *v30; // rax
  char *v31; // rdi
  __int64 v32; // r14
  int v33; // eax
  unsigned __int16 v34; // ax
  size_t v35; // r8
  __int16 v36; // ax
  char v37; // al
  int v38; // eax
  __int64 i; // rax
  volatile signed __int32 *v40; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v41; // rcx
  __int64 v42; // rdi
  volatile signed __int32 *v43; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v44; // rcx
  __int64 v45; // [rsp+28h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+64h] [rbp-9Ch]
  int v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+80h] [rbp-80h]
  char v51; // [rsp+84h] [rbp-7Ch]
  __int16 v52; // [rsp+85h] [rbp-7Bh]
  char v53; // [rsp+87h] [rbp-79h]
  char *v54; // [rsp+88h] [rbp-78h]
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+98h] [rbp-68h]
  char v57; // [rsp+9Ch] [rbp-64h]
  __int16 v58; // [rsp+9Dh] [rbp-63h]
  char v59; // [rsp+9Fh] [rbp-61h]
  char *v60; // [rsp+A0h] [rbp-60h]
  _BYTE v61[40]; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v63[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v63, 0, sizeof(v63));
  v5 = *(_DWORD *)(a2 + 20);
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v47 = 0;
  v48 = 0;
  v9 = 9;
  v10 = 4LL;
  if ( v5 == 1073807395 )
  {
    v11 = *(_DWORD *)(a2 + 56) < 0xCu;
    goto LABEL_3;
  }
  if ( v5 != 1073807383 )
  {
    if ( v5 != 1073807398 )
    {
      if ( v5 == 1073872899 )
      {
        if ( *(_DWORD *)(a2 + 56) < 0x14u )
          return;
        PoolWithTagPriority = (__int16 *)ExAllocatePoolWithTagPriority(
                                           (POOL_TYPE)512,
                                           0x14uLL,
                                           0x676E6C46u,
                                           LowPoolPriority);
        v8 = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
          return;
        v23 = 20LL;
        *(_QWORD *)PoolWithTagPriority = 0LL;
        *((_QWORD *)PoolWithTagPriority + 1) = 0LL;
        *((_DWORD *)PoolWithTagPriority + 4) = 0;
        v22 = *(unsigned int *)(a2 + 56);
        v24 = (unsigned int)v22 <= 0x14;
      }
      else
      {
        if ( v5 <= 1073872901 )
          goto LABEL_4;
        if ( v5 <= 1073872903 )
        {
          if ( *(_DWORD *)(a2 + 56) < 0x70u )
            return;
          v25 = (__int16 *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xBCuLL, 0x676E6C46u, LowPoolPriority);
          v8 = v25;
          if ( !v25 )
            return;
          memset(v25, 0, 0xBCuLL);
          v22 = *(unsigned int *)(a2 + 56);
          v24 = (unsigned int)v22 <= 0xBC;
          v23 = 188LL;
        }
        else
        {
          if ( v5 == 1073938513 )
          {
            v11 = *(_DWORD *)(a2 + 56) < 4u;
LABEL_3:
            if ( v11 )
              return;
            goto LABEL_4;
          }
          if ( v5 != 1073938515 )
          {
            if ( v5 != 1073938517 )
              goto LABEL_4;
            goto LABEL_56;
          }
          if ( !*(_DWORD *)(a2 + 56) )
            return;
          v21 = (__int16 *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x3CuLL, 0x676E6C46u, LowPoolPriority);
          v8 = v21;
          if ( !v21 )
            return;
          memset(v21, 0, 0x3CuLL);
          v22 = *(unsigned int *)(a2 + 56);
          v23 = 60LL;
          v24 = (unsigned int)v22 <= 0x3C;
        }
      }
      if ( v24 )
        v23 = v22;
      memmove(v8, *(const void **)(a2 + 48), v23);
      v10 = 4LL;
      goto LABEL_4;
    }
LABEL_56:
    v11 = *(_DWORD *)(a2 + 56) < 0x14u;
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a2 + 56) < 0x28u )
    return;
LABEL_4:
  if ( v5 > 1073807398 )
  {
    switch ( v5 )
    {
      case 1073872897:
        v9 = 1;
        goto LABEL_22;
      case 1073872898:
        v9 = 0;
        goto LABEL_22;
      case 1073872899:
        if ( !*((_BYTE *)v8 + 1) || *(_BYTE *)v8 != 0x80 )
          goto LABEL_35;
        v38 = 2;
        if ( *((_BYTE *)Context + 984) != 14 )
          v38 = 16;
        if ( (v38 & *((_DWORD *)v8 + 1)) == 0 )
          goto LABEL_35;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
        while ( Context[12] )
          ;
        Context[37] |= 0x1000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v9 = 2;
        v7 = (char *)v8;
        v14 = 20;
        break;
      case 1073872902:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            67LL,
            &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            Context[234]);
        }
        LOBYTE(v48) = (4 * FlpValidateTaskOffloadCapabilityChange(v8, v10)) & 4;
        if ( (v48 & 4) == 0 )
          goto LABEL_35;
        v7 = (char *)(Context + 266);
        memset(Context + 266, 0, 0xBCuLL);
        v34 = v8[1];
        v35 = 188LL;
        if ( v34 <= 0xBCu )
          v35 = v34;
        memmove(Context + 266, v8, v35);
        v36 = v8[1];
        if ( (unsigned __int16)v36 > 0xBCu )
          v36 = 188;
        *((_WORD *)Context + 533) = v36;
        v37 = *((_BYTE *)v8 + 1);
        if ( (unsigned __int8)v37 > 3u )
          v37 = 3;
        *((_BYTE *)Context + 1065) = v37;
        FlpModifyTaskOffloadCapabilities(Context, Context + 266);
        v9 = 8;
        v14 = 188;
        break;
      default:
        switch ( v5 )
        {
          case 1073872903:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                68LL,
                &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
                Context[234]);
            }
            if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(v8, v10) )
              goto LABEL_35;
            v6 = 0;
            v9 = 7;
            v7 = (char *)v8;
            v14 = 188;
            goto LABEL_23;
          case 1073873024:
            if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 760LL) || (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) >= 0 )
              goto LABEL_22;
            break;
          case 1073938513:
            FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
            goto LABEL_22;
          case 1073938515:
            if ( Context[178] != *((_DWORD *)v8 + 2) || Context[183] != *((_DWORD *)v8 + 7) )
            {
              v33 = FlpSerializedNdisRequest(Context, (__int64)v8, 0LL);
              if ( v33 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    69LL,
                    &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
                    Context[234],
                    v33);
                }
                goto LABEL_35;
              }
              v8 = 0LL;
            }
            goto LABEL_22;
          case 1073938517:
            v30 = *(_DWORD **)(a2 + 48);
            if ( v30[2] == 1 && v30[4] >= 0x9Cu )
            {
              v31 = (char *)v30 + (unsigned int)v30[3];
              v32 = FlpPreProcessWakePacketIndication(Context, v31, v63);
              if ( v32 )
              {
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL)
                                                                                          + 176LL))(
                    *((_QWORD *)Context + 25),
                    1LL,
                    v32,
                    368LL,
                    v63,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                }
                FlpPostProcessWakePacketIndication(Context, v32, v31, v63);
                goto LABEL_21;
              }
            }
            break;
          default:
            goto LABEL_130;
        }
        goto LABEL_35;
    }
    v6 = v48;
LABEL_23:
    if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
    {
      if ( v9 != 9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                           + 8LL)
                                                               + 152LL))(
          *((_QWORD *)Context + 25),
          v9,
          v7,
          v14);
      if ( v6 )
      {
        v49 = *((_QWORD *)Context + 25);
        v51 = 0;
        v52 = 0;
        v53 = 0;
        v54 = (char *)(Context + 244);
        v50 = v6;
        for ( i = FlpGetFirstClientInterface(Context, v61); ; i = FlpGetNextClientInterface(Context, v61) )
        {
          v42 = i;
          if ( !i )
            break;
          v49 = *(_QWORD *)(i + 72);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v49);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v42 + 32), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 24), 0xFFFFFFFF) == 1 )
          {
            v40 = *(volatile signed __int32 **)(v42 + 40);
            if ( _InterlockedExchangeAdd(v40 + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)v40);
            v41 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v42 + 32);
            if ( v41 )
              ExFreeCacheAwareRundownProtection(v41);
            ExFreePoolWithTag((PVOID)v42, 0);
          }
        }
      }
      if ( v47 )
      {
        v55 = *((_QWORD *)Context + 26);
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v60 = (char *)(Context + 236);
        v56 = v47;
        for ( j = FlpGetFirstClientInterface(Context, v61); ; j = FlpGetNextClientInterface(Context, v61) )
        {
          v16 = j;
          if ( !j )
            break;
          v55 = *(_QWORD *)(j + 80);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 48LL))(&v55);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 32), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF) == 1 )
          {
            v43 = *(volatile signed __int32 **)(v16 + 40);
            if ( _InterlockedExchangeAdd(v43 + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)v43);
            v44 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v16 + 32);
            if ( v44 )
              ExFreeCacheAwareRundownProtection(v44);
            ExFreePoolWithTag((PVOID)v16, 0);
          }
        }
      }
      ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    }
    goto LABEL_35;
  }
  switch ( v5 )
  {
    case 1073807398:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          58LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      v29 = *(_QWORD *)(a2 + 48);
      if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v29 + 8) )
        goto LABEL_35;
      Context[236] = *(_DWORD *)(v29 + 12);
      Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
      goto LABEL_81;
    case 1073807364:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          56LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      Context[37] |= 0x10u;
      v9 = 5;
      goto LABEL_21;
    case 1073807365:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          57LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      Context[37] &= ~0x10u;
      v9 = 6;
      goto LABEL_21;
    case 1073807371:
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v28 = 65LL;
        goto LABEL_98;
      }
LABEL_35:
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
      return;
    case 1073807372:
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v28 = 66LL;
LABEL_98:
        WPP_SF_d(*((_QWORD *)v27 + 3), v28, &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids, Context[234]);
        goto LABEL_35;
      }
      goto LABEL_35;
    case 1073807379:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          63LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      goto LABEL_21;
    case 1073807383:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          60LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      v17 = *(_QWORD *)(a2 + 48);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v46 = *(_QWORD *)(v17 + 24);
        v45 = *(_QWORD *)(v17 + 16);
        WPP_SF_DDxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 4LL, v4, Context[234], *(_DWORD *)(v17 + 4));
      }
      v18 = *(_QWORD *)(v17 + 16);
      v19 = *((_QWORD *)Context + 120);
      v20 = v18;
      if ( v18 != v19 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x10000) != 0 )
      {
        McTemplateK0qxqqqbqqx((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v18, v19, Context[234], v18, v45, v46);
        v20 = *(_QWORD *)(v17 + 16);
      }
      LOBYTE(v47) = 4;
      *((_QWORD *)Context + 120) = v20;
      *((_QWORD *)Context + 121) = *(_QWORD *)(v17 + 24);
      goto LABEL_21;
    case 1073807384:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          64LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
LABEL_81:
      LOBYTE(v47) = 1;
LABEL_21:
      v6 = 0;
LABEL_22:
      v14 = 0;
      goto LABEL_23;
    case 1073807394:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          62LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      LOBYTE(v47) = 8;
      goto LABEL_21;
    case 1073807395:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          59LL,
          &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          Context[234]);
      }
      if ( Context[54] == 18 )
        goto LABEL_35;
      LOBYTE(v47) = 1;
      v12 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
      Context[236] = v12;
      v13 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
      Context[237] = v13;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqxq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v12, v4, Context[234], v12, v13, Context[244]);
      goto LABEL_21;
  }
LABEL_130:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      70LL,
      &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      Context[234],
      v5);
  }
}
