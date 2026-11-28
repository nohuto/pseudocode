/*
 * XREFs of FlStatus @ 0x1C008F300
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C008F5BC (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C008F644 (FlpGetNextClientInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C01A10A4 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01A1A74 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A1CF0 (FlpPreProcessWakePacketIndication.c)
 *     FlpSerializedNdisRequest @ 0x1C01A21C8 (FlpSerializedNdisRequest.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C01A348C (FlpValidateTaskOffloadCapabilityChange.c)
 *     McTemplateK0qqxq_EtwWriteTransfer @ 0x1C01A35D8 (McTemplateK0qqxq_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer @ 0x1C01A3678 (McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer.c)
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // r8d
  int v5; // esi
  int v6; // ebx
  unsigned __int16 *PoolWithTagPriority; // r14
  unsigned int v8; // r13d
  bool v9; // cf
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // r15d
  char *v13; // rsi
  __int64 j; // rax
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  size_t v20; // r12
  unsigned int v21; // eax
  unsigned __int16 *v22; // rax
  unsigned int v23; // eax
  size_t v24; // r8
  int v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int v29; // esi
  int v30; // esi
  _DWORD *v31; // rax
  char *v32; // rsi
  __int64 v33; // r15
  int v34; // eax
  size_t v35; // r8
  __int16 v36; // ax
  char v37; // al
  __int64 v38; // rdx
  __int64 i; // rax
  __int64 v40; // rbx
  int v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+80h] [rbp-80h]
  int v43; // [rsp+84h] [rbp-7Ch]
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  char v46; // [rsp+94h] [rbp-6Ch]
  __int16 v47; // [rsp+95h] [rbp-6Bh]
  char v48; // [rsp+97h] [rbp-69h]
  char *v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  char v52; // [rsp+ACh] [rbp-54h]
  __int16 v53; // [rsp+ADh] [rbp-53h]
  char v54; // [rsp+AFh] [rbp-51h]
  char *v55; // [rsp+B0h] [rbp-50h]
  _OWORD v56[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h]
  _BYTE v58[64]; // [rsp+E0h] [rbp-20h] BYREF

  memset(v58, 0, sizeof(v58));
  v5 = *(_DWORD *)(a2 + 20);
  v6 = 0;
  v42 = 0;
  PoolWithTagPriority = 0LL;
  v43 = 0;
  v8 = 9;
  v57 = 0LL;
  memset(v56, 0, sizeof(v56));
  switch ( v5 )
  {
    case 1073807395:
      v9 = *(_DWORD *)(a2 + 56) < 0xCu;
      goto LABEL_3;
    case 1073807383:
      if ( *(_DWORD *)(a2 + 56) < 0x28u )
        return;
      goto LABEL_4;
    case 1073807398:
LABEL_49:
      if ( *(_DWORD *)(a2 + 56) < 0x14u )
        return;
      goto LABEL_4;
    case 1073872899:
      v20 = 20LL;
      if ( *(_DWORD *)(a2 + 56) < 0x14u )
        return;
      PoolWithTagPriority = (unsigned __int16 *)ExAllocatePoolWithTagPriority(
                                                  (POOL_TYPE)512,
                                                  0x14uLL,
                                                  0x676E6C46u,
                                                  LowPoolPriority);
      if ( !PoolWithTagPriority )
        return;
      *(_OWORD *)PoolWithTagPriority = 0LL;
      *((_DWORD *)PoolWithTagPriority + 4) = 0;
      goto LABEL_54;
  }
  if ( v5 <= 1073872901 )
    goto LABEL_4;
  if ( v5 > 1073872903 )
  {
    if ( v5 == 1073938513 )
    {
      v9 = *(_DWORD *)(a2 + 56) < 4u;
LABEL_3:
      if ( v9 )
        return;
      goto LABEL_4;
    }
    if ( v5 != 1073938515 )
    {
      if ( v5 != 1073938517 )
        goto LABEL_4;
      goto LABEL_49;
    }
    if ( !*(_DWORD *)(a2 + 56) )
      return;
    v20 = 60LL;
    PoolWithTagPriority = (unsigned __int16 *)ExAllocatePoolWithTagPriority(
                                                (POOL_TYPE)512,
                                                0x3CuLL,
                                                0x676E6C46u,
                                                LowPoolPriority);
    if ( !PoolWithTagPriority )
      return;
    *(_OWORD *)PoolWithTagPriority = 0LL;
    *((_OWORD *)PoolWithTagPriority + 1) = 0LL;
    *((_OWORD *)PoolWithTagPriority + 2) = 0LL;
    *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
    *((_DWORD *)PoolWithTagPriority + 14) = 0;
LABEL_54:
    v21 = *(_DWORD *)(a2 + 56);
    if ( v21 <= (unsigned int)v20 )
      v20 = v21;
    memmove(PoolWithTagPriority, *(const void **)(a2 + 48), v20);
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a2 + 56) < 0x70u )
    return;
  v22 = (unsigned __int16 *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xD8uLL, 0x676E6C46u, LowPoolPriority);
  PoolWithTagPriority = v22;
  if ( !v22 )
    return;
  memset(v22, 0, 0xD8uLL);
  v23 = *(_DWORD *)(a2 + 56);
  v24 = 216LL;
  if ( v23 <= 0xD8 )
    v24 = v23;
  memmove(PoolWithTagPriority, *(const void **)(a2 + 48), v24);
LABEL_4:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D88 & 4) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_STATUS_INDICATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 234),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      v5);
  if ( v5 <= 1073807395 )
  {
    switch ( v5 )
    {
      case 1073807395:
        if ( *((_DWORD *)Context + 54) != 18 )
        {
          LOBYTE(v42) = 1;
          v10 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
          *((_DWORD *)Context + 236) = v10;
          v11 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
          *((_DWORD *)Context + 237) = v11;
          if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
            McTemplateK0qqxq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v10,
              v4,
              *((_DWORD *)Context + 234),
              v10,
              v11,
              *((_DWORD *)Context + 244));
          goto LABEL_13;
        }
        goto LABEL_27;
      case 1073807364:
        *((_DWORD *)Context + 37) |= 0x10u;
        v8 = 5;
        break;
      case 1073807365:
        *((_DWORD *)Context + 37) &= ~0x10u;
        v8 = 6;
        break;
      default:
        if ( v5 <= 1073807370 )
          return;
        if ( v5 <= 1073807372 )
          goto LABEL_27;
        if ( v5 == 1073807383 )
        {
          v16 = *(_QWORD *)(a2 + 48);
          v17 = *((_QWORD *)Context + 120);
          v18 = *(_QWORD *)(v16 + 16);
          v19 = v18;
          if ( v18 != v17 && dword_1C0200D24 == 1 && (byte_1C0208D86 & 1) != 0 )
          {
            McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v18,
              v17,
              *((_DWORD *)Context + 234),
              v18,
              v41);
            v19 = *(_QWORD *)(v16 + 16);
          }
          *((_QWORD *)Context + 120) = v19;
          *((_QWORD *)Context + 121) = *(_QWORD *)(v16 + 24);
          LOBYTE(v42) = 4;
          goto LABEL_13;
        }
        if ( v5 == 1073807379 )
          goto LABEL_27;
        if ( v5 != 1073807384 )
        {
          if ( v5 != 1073807394 )
            return;
          LOBYTE(v42) = 8;
          goto LABEL_13;
        }
        goto LABEL_109;
    }
    goto LABEL_13;
  }
  v25 = v5 - 1073807398;
  if ( !v25 )
  {
    v38 = *(_QWORD *)(a2 + 48);
    if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v38 + 8) )
      goto LABEL_27;
    *((_DWORD *)Context + 236) = *(_DWORD *)(v38 + 12);
    *((_DWORD *)Context + 237) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_109:
    LOBYTE(v42) = 1;
    goto LABEL_13;
  }
  v26 = v25 - 65504;
  if ( !v26 )
  {
    LOBYTE(v43) = 4 * (FlpValidateTaskOffloadCapabilityChange(PoolWithTagPriority) & 1);
    if ( (_BYTE)v43 )
    {
      v13 = Context + 1064;
      memset(Context + 1064, 0, 0xD8uLL);
      v35 = 216LL;
      if ( PoolWithTagPriority[1] <= 0xD8u )
        v35 = PoolWithTagPriority[1];
      memmove(Context + 1064, PoolWithTagPriority, v35);
      v36 = PoolWithTagPriority[1];
      if ( (unsigned __int16)v36 > 0xD8u )
        v36 = 216;
      *((_WORD *)Context + 533) = v36;
      v37 = *((_BYTE *)PoolWithTagPriority + 1);
      if ( (unsigned __int8)v37 > 6u )
        v37 = 6;
      Context[1065] = v37;
      FlpModifyTaskOffloadCapabilities(Context, Context + 1064);
      v12 = 216;
      v8 = 8;
      v6 = v43;
      goto LABEL_14;
    }
    goto LABEL_27;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( (unsigned __int8)FlpValidateTaskOffloadCapabilityChange(PoolWithTagPriority) )
    {
      v8 = 7;
      v13 = (char *)PoolWithTagPriority;
      v12 = 216;
LABEL_14:
      if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
      {
        if ( v8 != 9 )
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                         + 216LL)
                                                                             + 8LL)
                                                                 + 112LL))(
            *((_QWORD *)Context + 25),
            v8,
            v13,
            v12);
        if ( v6 )
        {
          v44 = *((_QWORD *)Context + 25);
          v46 = 0;
          v47 = 0;
          v48 = 0;
          v49 = Context + 976;
          v45 = v6;
          for ( i = FlpGetFirstClientInterface(Context, v56); ; i = FlpGetNextClientInterface(Context, v56) )
          {
            v40 = i;
            if ( !i )
              break;
            v44 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 24LL))(&v44);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 24), 0xFFFFFFFF) == 1 )
              FlpDestroyClientInterface((_QWORD *)v40);
          }
        }
        if ( v42 )
        {
          v50 = *((_QWORD *)Context + 26);
          v52 = 0;
          v53 = 0;
          v54 = 0;
          v55 = Context + 944;
          v51 = v42;
          for ( j = FlpGetFirstClientInterface(Context, v56); ; j = FlpGetNextClientInterface(Context, v56) )
          {
            v15 = j;
            if ( !j )
              break;
            v50 = *(_QWORD *)(j + 80);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 48LL))(&v50);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF) == 1 )
              FlpDestroyClientInterface((_QWORD *)v15);
          }
        }
        ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
      }
      goto LABEL_27;
    }
    goto LABEL_27;
  }
  v28 = v27 - 121;
  if ( v28 )
  {
    v29 = v28 - 65489;
    if ( v29 )
    {
      v30 = v29 - 2;
      if ( v30 )
      {
        if ( v30 != 2 )
          return;
        v31 = *(_DWORD **)(a2 + 48);
        if ( v31[2] != 1 )
          goto LABEL_27;
        if ( v31[4] < 0x9Cu )
          goto LABEL_27;
        v32 = (char *)v31 + (unsigned int)v31[3];
        v33 = FlpPreProcessWakePacketIndication(Context, v32, v58);
        if ( !v33 )
          goto LABEL_27;
        if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL)
                                                                                              + 8LL)
                                                                                  + 128LL))(
            *((_QWORD *)Context + 25),
            1LL,
            v33,
            368LL,
            v58,
            64);
          ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
        }
        FlpPostProcessWakePacketIndication(Context, v33, v32, v58);
      }
      else if ( *((_DWORD *)Context + 178) != *((_DWORD *)PoolWithTagPriority + 2)
             || *((_DWORD *)Context + 183) != *((_DWORD *)PoolWithTagPriority + 7) )
      {
        v34 = FlpSerializedNdisRequest(Context, (__int64)PoolWithTagPriority, 0LL);
        if ( v34 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
              *((unsigned int *)Context + 234),
              v34);
          }
          goto LABEL_27;
        }
        PoolWithTagPriority = 0LL;
      }
    }
    else
    {
      FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
    }
    goto LABEL_13;
  }
  if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 672LL) || (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) >= 0 )
  {
LABEL_13:
    v12 = 0;
    v13 = 0LL;
    goto LABEL_14;
  }
LABEL_27:
  if ( PoolWithTagPriority )
    ExFreePoolWithTag(PoolWithTagPriority, 0);
}
