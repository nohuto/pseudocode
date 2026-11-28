/*
 * XREFs of PciBusGetSecondaryInterface @ 0x1C00436E8
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

__int64 __fastcall PciBusGetSecondaryInterface(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 v5; // rax
  unsigned __int8 v6; // cl
  _WORD v7[5]; // [rsp+30h] [rbp-38h] BYREF
  _WORD v8[15]; // [rsp+3Ah] [rbp-2Eh] BYREF

  *(_DWORD *)(a1 + 240) = 0;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_BYTE *)(v2 + 669);
  if ( !v3
    || (PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v2 + 56LL), *(_DWORD *)(v2 + 8), v7, v3 + 2, 2u), (v7[0] & 0xF0) == 0x70)
    || (v7[0] & 0xF0) == 0x80 )
  {
    v5 = *(_QWORD *)(a1 + 96);
    v6 = *(_BYTE *)(v5 + 668);
    if ( v6 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *(_DWORD *)(v5 + 8), v8, v6 + 2, 2u);
      if ( ((v8[0] >> 6) & 0xF) != 0 )
        *(_DWORD *)(a1 + 240) = 2 - (((v8[0] >> 6) & 0xFu) < 9);
      else
        *(_DWORD *)(a1 + 240) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 240) = 3;
  }
  return 0LL;
}
