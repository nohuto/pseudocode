/*
 * XREFs of PciResizableBarInitialize @ 0x1C0060C44
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003CC10 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AA7C (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0005D6C (PciResizableBarGetInfoPtr.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1, unsigned __int16 a2)
{
  _WORD *InfoPtr; // rax
  _WORD *v5; // rdi
  int v6; // ebp
  unsigned int v7; // ebx
  unsigned __int8 i; // cl
  __int64 v9; // r8
  _DWORD v11[14]; // [rsp+20h] [rbp-58h] BYREF

  memset(v11, 0, 0x34uLL);
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  v5 = InfoPtr;
  if ( InfoPtr )
  {
    v6 = a2;
    *InfoPtr = a2;
    PciReadDeviceConfig(a1, v11, a2, 0xCu);
    v7 = LOBYTE(v11[2]) >> 5;
    if ( v7 > 6 )
      v7 = 6;
    if ( v7 > 1 )
      PciReadDeviceConfig(a1, &v11[3], v6 + 12, 8 * v7 - 8);
    for ( i = 0; i < v7; ++i )
    {
      v9 = v11[2 * i + 2] & 7;
      if ( ((v11[2 * i + 1] >> 4) & 0xFFFFF) != 0 && (unsigned int)v9 < 6 && !*(_DWORD *)&v5[2 * v9 + 2] )
      {
        *(_DWORD *)&v5[2 * v9 + 2] = (v11[2 * i + 1] >> 4) & 0xFFFFF;
        *((_BYTE *)v5 + v9 + 28) = i;
      }
    }
  }
  return 0LL;
}
