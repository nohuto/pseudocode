/*
 * XREFs of OlmProcessRscStateChange @ 0x1C01026A4
 * Callers:
 *     OlmUpdateInterface @ 0x1C0082A3C (OlmUpdateInterface.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0102B80 (OlmQueryIsRscAllowedOnInterface.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  unsigned int v3; // r15d
  int v6; // r14d
  int v7; // esi
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r15
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  __int64 v15; // rcx
  int v16; // r9d
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 308) >> 18) & 1;
  v7 = (*(_DWORD *)(a1 + 308) >> 19) & 1;
  if ( __PAIR64__(v7, v6) == __PAIR64__(v3, v2) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 308);
    v10 = v8;
    v11 = v9;
    if ( (v9 & 0x40000) == 0 && !*(_DWORD *)(a1 + 220) )
    {
      *(_DWORD *)(a1 + 220) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      {
        McTemplateK0qqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          0,
          9,
          (v9 & 0x80000) != 0,
          *(_DWORD *)(a1 + 224),
          1);
        v11 = *(_DWORD *)(a1 + 308);
      }
    }
    if ( (v11 & 0x80000) == 0 && !*(_DWORD *)(a1 + 224) )
    {
      *(_DWORD *)(a1 + 224) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          (v11 & 0x40000) != 0,
          *(_DWORD *)(a1 + 220),
          0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v12 = *(_DWORD *)(a1 + 308) & 0xFFFBFFFF | (*(_BYTE *)(a2 + 144) != 0 ? 0x40000 : 0);
    *(_DWORD *)(a1 + 308) = v12;
    v13 = v12 & 0xFFF7FFFF | (*(_BYTE *)(a2 + 145) != 0 ? 0x80000 : 0);
    *(_DWORD *)(a1 + 308) = v13;
    if ( v6 != v2 )
    {
      if ( (v13 & 0x40000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV4);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV4);
    }
    if ( v7 != v3 )
    {
      if ( (*(_DWORD *)(a1 + 308) & 0x80000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV6);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV6);
    }
    v14 = *(_DWORD *)(a1 + 308);
    if ( ((v14 >> 18) & 1) != 0 )
      *(_DWORD *)(a1 + 220) = 0;
    if ( ((v14 >> 19) & 1) != 0 )
      *(_DWORD *)(a1 + 224) = 0;
    if ( v6 != v2 && ((v14 >> 18) & 1) == 0 && !*(_DWORD *)(a1 + 220) )
      *(_DWORD *)(a1 + 220) = 9;
    if ( v7 != v3 && ((v14 >> 19) & 1) == 0 && !*(_DWORD *)(a1 + 224) )
      *(_DWORD *)(a1 + 224) = 9;
    if ( (v14 & 0xC0000) == 0 )
    {
      v14 &= 0xFFFFFF9F;
      *(_DWORD *)(a1 + 308) = v14;
    }
    if ( v6 != v2 && (v14 & 0x40000) != 0 || v7 != v3 && (v14 & 0x80000) != 0 )
    {
      v18 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v18) )
      {
        OlmDisableRscOnInterface(v15, v18);
        v16 = *(_DWORD *)(a1 + 308);
      }
      if ( (v16 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 160LL)
        || (v16 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 160LL) )
      {
        *(_DWORD *)(a1 + 308) = v16 | 0x60;
        OlmUploadConnections(a1);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 164),
        (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
        *(_DWORD *)(a1 + 220),
        (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
        *(_DWORD *)(a1 + 224),
        1);
  }
}
