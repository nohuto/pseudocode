/*
 * XREFs of OlmProcessRscStateChange @ 0x1C00907D0
 * Callers:
 *     OlmUpdateInterface @ 0x1C00905E4 (OlmUpdateInterface.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x1C00FB7D0 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C00FC4CC (OlmQueryIsRscAllowedOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v3; // r12d
  int v6; // r14d
  int v7; // ebp
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r14
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v18; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 216) >> 7) & 1;
  v7 = (*(_DWORD *)(a1 + 216) >> 8) & 1;
  if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATUS_INDICATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 216) & 0x80) != 0,
      v2,
      v7,
      *(unsigned __int8 *)(a2 + 145));
  if ( v6 == v2 && v7 == v3 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 216);
    v10 = v8;
    LOWORD(v11) = v9;
    if ( (v9 & 0x80u) == 0 && !*(_DWORD *)(a1 + 148) )
    {
      *(_DWORD *)(a1 + 148) = 9;
      if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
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
      if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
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
      v18 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v18) )
        OlmDisableRscOnInterface(v16, v18);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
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
