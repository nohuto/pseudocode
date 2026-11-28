/*
 * XREFs of OlmUpdateInterface @ 0x1C0082A3C
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C0082980 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmIsOffloadSupportedInterface @ 0x1C0082E50 (OlmIsOffloadSupportedInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x1C0089650 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C01026A4 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  KIRQL v10; // al
  __int64 v11; // r9
  __int64 v12; // r8
  KIRQL v13; // r14
  int v14; // edx
  _DWORD *v15; // rdi
  __int16 v16; // cx
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // eax
  KIRQL v20; // al
  __int16 v21; // cx
  bool v22; // zf
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  KIRQL v26; // al
  __int16 v27; // cx
  unsigned int v28; // eax
  int v29; // edx
  __int64 v30; // rdx
  char v31; // al
  int v32; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v33[5]; // [rsp+58h] [rbp-70h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  if ( !v4 )
    return;
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v4 + 164), (unsigned int)(a4 - 1) > 1);
  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
  {
    *(_OWORD *)(v4 + 240) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v4 + 240) )
    {
      if ( *(_DWORD *)(v4 + 248) < 2u )
        *(_DWORD *)(v4 + 248) = 2;
      v28 = *(_DWORD *)(v4 + 244);
      if ( v28 >= 0x5A )
      {
        if ( v28 + 260 > 0xFFFF )
          *(_DWORD *)(v4 + 244) = 65275;
      }
      else
      {
        *(_DWORD *)(v4 + 244) = 0;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 240) = 0LL;
      *(_QWORD *)(v4 + 248) = 0LL;
    }
    v17 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 256) = *(_QWORD *)v17;
    v18 = *(_DWORD *)(v17 + 8);
    *(_DWORD *)(v4 + 264) = v18;
    if ( *(_DWORD *)(v4 + 256) )
    {
      if ( v18 < 2 )
        *(_DWORD *)(v4 + 264) = 2;
      v19 = *(_DWORD *)(v4 + 260);
      if ( v19 < 0x5A )
      {
        *(_DWORD *)(v4 + 260) = 0;
      }
      else if ( v19 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 260) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 256) = 0LL;
      *(_DWORD *)(v4 + 264) = 0;
    }
  }
  else if ( v8 == 23 )
  {
    *(_OWORD *)(v4 + 268) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v4 + 268) )
    {
      if ( *(_DWORD *)(v4 + 276) < 2u )
        *(_DWORD *)(v4 + 276) = 2;
      v9 = *(_DWORD *)(v4 + 272);
      if ( v9 < 0x46 )
      {
        *(_DWORD *)(v4 + 272) = 0;
      }
      else if ( v9 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 272) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 268) = 0LL;
      *(_QWORD *)(v4 + 276) = 0LL;
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  v11 = 3LL;
  v12 = *(unsigned int *)(v4 + 308);
  v13 = v10;
  v14 = *(unsigned __int8 *)(a3 + 8);
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    if ( (((unsigned int)v12 >> 20) & 1) == v14 )
      goto LABEL_12;
    v29 = (v12 ^ (v14 << 20)) & 0x100000;
  }
  else
  {
    if ( (((unsigned int)v12 >> 21) & 1) == v14 )
      goto LABEL_12;
    v29 = (v12 ^ (v14 << 21)) & 0x200000;
  }
  v30 = (unsigned int)v12 ^ v29;
  *(_DWORD *)(v4 + 308) = v30;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v4 + 164),
      (v30 & 0x40000) != 0,
      *(_DWORD *)(v4 + 220),
      (v30 & 0x80000) != 0,
      *(_DWORD *)(v4 + 224),
      3);
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL, v12, v11);
  else
    OlmTryToEnableRscOnInterface(v4, v30, v12, v11);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v13);
  if ( (*(_DWORD *)(v4 + 168) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4);
  }
  v15 = (_DWORD *)(v4 + 316);
  v16 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v16 == 2 && (*v15 & 2) == 0 || v16 == 23 && (*v15 & 4) == 0 )
    {
      memset(v33, 0, sizeof(v33));
      v22 = *(_WORD *)(v4 + 154) == 8;
      v32 = 40;
      v23 = v22 ? 0 : InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v33, (__int64)&v32);
      if ( v23 >= 0 )
      {
        v24 = v33[3];
        if ( v33[3] == -1LL )
          v24 = 0LL;
        v33[3] = v24;
        v25 = v33[2];
        if ( v33[2] == -1LL )
          v25 = 0LL;
        v33[2] = v25;
        v26 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 360) = v33[3];
        *(_QWORD *)(v4 + 368) = v33[2];
        v27 = *(_WORD *)(a1 + 24);
        if ( v27 == 2 )
        {
          *v15 |= 2u;
        }
        else if ( v27 == 23 )
        {
          *v15 |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v26);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4) )
          {
            v31 = *(_BYTE *)(a1 + 160);
            if ( v31 == 2 )
            {
              if ( *(_QWORD *)(v4 + 360) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 368) >= 0x2540BE400uLL )
                goto LABEL_76;
            }
            else if ( v31 == 1 )
            {
LABEL_76:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v16 == 2 && (*v15 & 2) != 0 || v16 == 23 && (*v15 & 4) != 0 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 360) = 0LL;
    *(_QWORD *)(v4 + 368) = 0LL;
    v21 = *(_WORD *)(a1 + 24);
    if ( v21 == 2 )
    {
      *v15 &= ~2u;
    }
    else if ( v21 == 23 )
    {
      *v15 &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v20);
  }
}
