/*
 * XREFs of PciBusGetSecondaryInterface @ 0x1C0038914
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciBusGetSecondaryInterface(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 v5; // rax
  unsigned __int8 v6; // cl
  _WORD v7[20]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 0;
  memset(&v7[4], 0, 0x20uLL);
  v2 = *(_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 288) = 0;
  v3 = *(_BYTE *)(v2 + 925);
  if ( !v3
    || (PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v2 + 104LL), *(_DWORD *)(v2 + 8), v7, v3 + 2, 2u),
        (v7[0] & 0xF0) == 0x70)
    || (v7[0] & 0xF0) == 0x80 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    v6 = *(_BYTE *)(v5 + 924);
    if ( v6 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), *(_DWORD *)(v5 + 8), &v7[5], v6 + 2, 2u);
      if ( ((v7[5] >> 6) & 0xF) != 0 )
        *(_DWORD *)(a1 + 288) = 2 - (((v7[5] >> 6) & 0xFu) < 9);
      else
        *(_DWORD *)(a1 + 288) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 288) = 3;
  }
  return 0LL;
}
