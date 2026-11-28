/*
 * XREFs of OlmProcessRscStateChange @ 0x1C00CF94C
 * Callers:
 *     OlmUpdateInterface @ 0x1C00B0274 (OlmUpdateInterface.c)
 * Callees:
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C00CFB14 (OlmQueryIsRscAllowedOnInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014556C (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r12d
  int v3; // r15d
  int v6; // r14d
  int v7; // esi
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r14
  int v11; // ecx
  __int64 v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v21; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 216) >> 7) & 1;
  v7 = (*(_DWORD *)(a1 + 216) >> 8) & 1;
  if ( v6 == v2 && v7 == v3 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 216);
    v10 = v8;
    LOWORD(v11) = v9;
    if ( (v9 & 0x80u) == 0 && !*(_DWORD *)(a1 + 148) )
    {
      *(_DWORD *)(a1 + 148) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
    v13 = *(_DWORD *)(a1 + 216) & 0xFFFFFF7F | (*(_BYTE *)(a2 + 144) != 0 ? 0x80 : 0);
    *(_DWORD *)(a1 + 216) = v13;
    v14 = v13 & 0xFFFFFEFF | (*(_BYTE *)(a2 + 145) != 0 ? 0x100 : 0);
    *(_DWORD *)(a1 + 216) = v14;
    v15 = v14 & 0x80;
    if ( (v14 & 0x80) != 0 )
      *(_DWORD *)(a1 + 148) = 0;
    v16 = v14 & 0x100;
    if ( (_DWORD)v16 )
      *(_DWORD *)(a1 + 152) = 0;
    if ( v6 != v2 && !v15 && !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 148) = 9;
    if ( v7 != v3 && !(_DWORD)v16 && !*(_DWORD *)(a1 + 152) )
      *(_DWORD *)(a1 + 152) = 9;
    if ( v6 != v2 && v15 || v7 != v3 && (_DWORD)v16 )
    {
      v21 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v21, v16, v12) )
        OlmDisableRscOnInterface(v17, v21, v18, v19);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
