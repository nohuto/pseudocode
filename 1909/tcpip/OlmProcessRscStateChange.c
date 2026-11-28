/*
 * XREFs of OlmProcessRscStateChange @ 0x1C0092534
 * Callers:
 *     OlmUpdateInterface @ 0x1C0092314 (OlmUpdateInterface.c)
 * Callees:
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C00C5E40 (OlmQueryIsRscAllowedOnInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014728C (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  unsigned int v3; // r15d
  int v6; // r14d
  int v7; // esi
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r14
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v20; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 216) >> 7) & 1;
  v7 = (*(_DWORD *)(a1 + 216) >> 8) & 1;
  if ( __PAIR64__(v7, v6) == __PAIR64__(v3, v2) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 216);
    v10 = v8;
    LOWORD(v11) = v9;
    if ( (v9 & 0x80u) == 0 && !*(_DWORD *)(a1 + 148) )
    {
      *(_DWORD *)(a1 + 148) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
      {
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 100),
          0,
          9,
          BYTE1(v9) & 1,
          *(_DWORD *)(a1 + 152),
          1);
        v11 = *(_DWORD *)(a1 + 216);
      }
    }
    if ( (v11 & 0x100) == 0 && !*(_DWORD *)(a1 + 152) )
    {
      *(_DWORD *)(a1 + 152) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 100),
          (v11 & 0x80) != 0,
          *(_DWORD *)(a1 + 148),
          0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v12 = *(_DWORD *)(a1 + 216) & 0xFFFFFF7F | (*(_BYTE *)(a2 + 144) != 0 ? 0x80 : 0);
    *(_DWORD *)(a1 + 216) = v12;
    v13 = v12 & 0xFFFFFEFF | (*(_BYTE *)(a2 + 145) != 0 ? 0x100 : 0);
    *(_DWORD *)(a1 + 216) = v13;
    v14 = v13 & 0x80;
    if ( (v13 & 0x80) != 0 )
      *(_DWORD *)(a1 + 148) = 0;
    v15 = v13 & 0x100;
    if ( v15 )
      *(_DWORD *)(a1 + 152) = 0;
    if ( v6 != v2 && !v14 && !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 148) = 9;
    if ( v7 != v3 && !v15 && !*(_DWORD *)(a1 + 152) )
      *(_DWORD *)(a1 + 152) = 9;
    if ( v6 != v2 && v14 || v7 != v3 && v15 )
    {
      v20 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v20) )
        OlmDisableRscOnInterface(v16, v20, v17, v18);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 216) & 0x80) != 0,
        *(_DWORD *)(a1 + 148),
        BYTE1(*(_DWORD *)(a1 + 216)) & 1,
        *(_DWORD *)(a1 + 152),
        1);
  }
}
