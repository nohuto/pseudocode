/*
 * XREFs of FlStatus @ 0x1C008ED50
 * Callers:
 *     <none>
 * Callees:
 *     FlpValidateAndUpdateStatusIndication @ 0x1C008F1D4 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C008F2E0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C008F368 (FlpGetNextClientInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00AB74C (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C00CFCC0 (FlpValidateTaskOffloadCapabilityChange.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01B0F08 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01B1188 (FlpPreProcessWakePacketIndication.c)
 *     FlpSerializedNdisRequest @ 0x1C01B1424 (FlpSerializedNdisRequest.c)
 *     McTemplateK0qqxq @ 0x1C01B21CC (McTemplateK0qqxq.c)
 *     McTemplateK0qxqqqbr4qqxxq @ 0x1C01B226C (McTemplateK0qxqqqbr4qqxxq.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  signed int v4; // esi
  int v5; // ebx
  char *v6; // r13
  unsigned int v7; // r15d
  unsigned int v8; // r12d
  int v9; // r8d
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 j; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  _WORD *v24; // rsi
  char v25; // al
  unsigned __int16 v26; // ax
  size_t v27; // r8
  __int16 v28; // ax
  char v29; // cl
  __int64 i; // rax
  __int64 v31; // rbx
  _DWORD *v32; // rax
  char *v33; // rsi
  __int64 v34; // r14
  int v35; // eax
  char *v36; // rsi
  __int64 v37; // rdx
  int Arg2; // [rsp+28h] [rbp-D8h]
  int v39; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  int v43; // [rsp+90h] [rbp-70h]
  char v44; // [rsp+94h] [rbp-6Ch]
  __int16 v45; // [rsp+95h] [rbp-6Bh]
  char v46; // [rsp+97h] [rbp-69h]
  char *v47; // [rsp+98h] [rbp-68h]
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  int v49; // [rsp+A8h] [rbp-58h]
  char v50; // [rsp+ACh] [rbp-54h]
  __int16 v51; // [rsp+ADh] [rbp-53h]
  char v52; // [rsp+AFh] [rbp-51h]
  char *v53; // [rsp+B0h] [rbp-50h]
  _BYTE v54[40]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v55[64]; // [rsp+E0h] [rbp-20h] BYREF

  memset(v55, 0, sizeof(v55));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  v39 = 0;
  v6 = 0LL;
  Src = 0LL;
  v7 = 0;
  v41 = 0;
  v8 = 9;
  memset(v54, 0, sizeof(v54));
  if ( (unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_STATUS_INDICATION,
        &MICROSOFT_TCPIP_PROVIDER,
        Context[234],
        *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL),
        v4);
    if ( v4 <= 1073807395 )
    {
      switch ( v4 )
      {
        case 1073807395:
          if ( Context[54] != 18 )
          {
            LOBYTE(v39) = 1;
            v16 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
            Context[236] = v16;
            v17 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
            Context[237] = v17;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x40) != 0 )
              McTemplateK0qqxq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v16,
                v9,
                Context[234],
                v16,
                v17,
                Context[244]);
            goto LABEL_19;
          }
          goto LABEL_27;
        case 1073807364:
          Context[37] |= 0x10u;
          v8 = 5;
          goto LABEL_19;
        case 1073807365:
          Context[37] &= ~0x10u;
          v8 = 6;
          goto LABEL_19;
      }
      if ( v4 <= 1073807370 )
        return;
      if ( v4 <= 1073807372 )
        goto LABEL_27;
      if ( v4 == 1073807383 )
      {
        v20 = *(_QWORD *)(a2 + 48);
        v21 = *((_QWORD *)Context + 120);
        v22 = *(_QWORD *)(v20 + 16);
        v23 = v22;
        if ( v22 != v21 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 1) != 0 )
        {
          McTemplateK0qxqqqbr4qqxxq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v22, v21, Context[234], v22, Arg2);
          v23 = *(_QWORD *)(v20 + 16);
        }
        *((_QWORD *)Context + 120) = v23;
        *((_QWORD *)Context + 121) = *(_QWORD *)(v20 + 24);
        LOBYTE(v39) = 4;
        goto LABEL_19;
      }
      if ( v4 == 1073807379 )
      {
LABEL_27:
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        return;
      }
      if ( v4 != 1073807384 )
      {
        if ( v4 != 1073807394 )
          return;
        LOBYTE(v39) = 8;
        goto LABEL_19;
      }
    }
    else
    {
      v10 = v4 - 1073807398;
      if ( v10 )
      {
        v11 = v10 - 65504;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 121;
            if ( v13 )
            {
              v14 = v13 - 65489;
              if ( v14 )
              {
                v15 = v14 - 2;
                if ( v15 )
                {
                  if ( v15 != 2 )
                    return;
                  v32 = *(_DWORD **)(a2 + 48);
                  if ( v32[2] != 1 )
                    goto LABEL_27;
                  if ( v32[4] < 0x9Cu )
                    goto LABEL_27;
                  v33 = (char *)v32 + (unsigned int)v32[3];
                  v34 = FlpPreProcessWakePacketIndication(Context, v33, v55);
                  if ( !v34 )
                    goto LABEL_27;
                  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                            + 128LL))(
                      *((_QWORD *)Context + 25),
                      1LL,
                      v34,
                      368LL,
                      v55,
                      64);
                    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                  }
                  FlpPostProcessWakePacketIndication(Context, v34, v33, v55);
                }
                else if ( Context[178] != *((_DWORD *)Src + 2) || Context[183] != *((_DWORD *)Src + 7) )
                {
                  v35 = FlpSerializedNdisRequest(Context, (__int64)Src, 0LL);
                  if ( v35 < 0 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                    {
                      WPP_SF_Dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        28LL,
                        &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
                        Context[234],
                        v35);
                    }
                    goto LABEL_27;
                  }
                  Src = 0LL;
                }
              }
              else
              {
                FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
              }
              goto LABEL_19;
            }
            if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 672LL) || (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) >= 0 )
            {
LABEL_19:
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
                  v42 = *((_QWORD *)Context + 25);
                  v44 = 0;
                  v45 = 0;
                  v46 = 0;
                  v47 = (char *)(Context + 244);
                  v43 = v5;
                  for ( i = FlpGetFirstClientInterface(Context, v54); ; i = FlpGetNextClientInterface(Context, v54) )
                  {
                    v31 = i;
                    if ( !i )
                      break;
                    v42 = *(_QWORD *)(i + 72);
                    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
                    {
                      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 24LL))(&v42);
                      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v31 + 32), 1u);
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 24), 0xFFFFFFFF) == 1 )
                      FlpDestroyClientInterface((PVOID)v31);
                  }
                }
                if ( v39 )
                {
                  v48 = *((_QWORD *)Context + 26);
                  v50 = 0;
                  v51 = 0;
                  v52 = 0;
                  v53 = (char *)(Context + 236);
                  v49 = v39;
                  for ( j = FlpGetFirstClientInterface(Context, v54); ; j = FlpGetNextClientInterface(Context, v54) )
                  {
                    v19 = j;
                    if ( !j )
                      break;
                    v48 = *(_QWORD *)(j + 80);
                    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
                    {
                      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 48LL))(&v48);
                      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 32), 1u);
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF) == 1 )
                      FlpDestroyClientInterface((PVOID)v19);
                  }
                }
                ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
              }
              goto LABEL_27;
            }
          }
          else
          {
            v36 = (char *)Src;
            if ( (unsigned __int8)FlpValidateTaskOffloadCapabilityChange(Src, 0LL) )
            {
              v8 = 7;
              v6 = v36;
              v7 = 216;
              goto LABEL_19;
            }
          }
        }
        else
        {
          v24 = Src;
          v25 = FlpValidateTaskOffloadCapabilityChange(Src, 0LL) & 1;
          LOBYTE(v41) = 4 * v25;
          if ( v25 )
          {
            v6 = (char *)(Context + 266);
            v7 = 216;
            memset(Context + 266, 0, 0xD8uLL);
            v26 = v24[1];
            v27 = 216LL;
            if ( v26 <= 0xD8u )
              v27 = v26;
            memmove(Context + 266, Src, v27);
            v28 = v24[1];
            if ( (unsigned __int16)v28 > 0xD8u )
              v28 = 216;
            *((_WORD *)Context + 533) = v28;
            v29 = *((_BYTE *)Src + 1);
            if ( (unsigned __int8)v29 > 6u )
              v29 = 6;
            *((_BYTE *)Context + 1065) = v29;
            FlpModifyTaskOffloadCapabilities(Context, Context + 266);
            v5 = v41;
            v8 = 8;
            goto LABEL_19;
          }
        }
        goto LABEL_27;
      }
      v37 = *(_QWORD *)(a2 + 48);
      if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v37 + 8) )
        goto LABEL_27;
      Context[236] = *(_DWORD *)(v37 + 12);
      Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
    }
    LOBYTE(v39) = 1;
    goto LABEL_19;
  }
}
