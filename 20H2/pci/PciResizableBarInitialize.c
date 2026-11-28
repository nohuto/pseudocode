/*
 * XREFs of PciResizableBarInitialize @ 0x1C0069938
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0053680 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00628B4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     PciResizableBarGetInfoPtr @ 0x1C000D358 (PciResizableBarGetInfoPtr.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1)
{
  _WORD *InfoPtr; // rax
  unsigned int v3; // r8d
  _WORD *v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  unsigned __int8 i; // cl
  __int64 v8; // r8
  _OWORD v10[3]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+50h] [rbp-28h]

  memset(v10, 0, sizeof(v10));
  v11 = 0;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  v4 = InfoPtr;
  if ( InfoPtr )
  {
    *InfoPtr = v3;
    v5 = v3;
    PciReadDeviceConfig(a1, (unsigned __int8 *)v10, v3, 0xCu);
    v6 = BYTE8(v10[0]) >> 5;
    if ( v6 > 6 )
      v6 = 6;
    if ( v6 > 1 )
      PciReadDeviceConfig(a1, (unsigned __int8 *)v10 + 12, v5 + 12, 8 * v6 - 8);
    for ( i = 0; i < v6; ++i )
    {
      v8 = *((_DWORD *)v10 + 2 * i + 2) & 7;
      if ( ((*((_DWORD *)v10 + 2 * i + 1) >> 4) & 0xFFFFF) != 0 && (unsigned int)v8 < 6 && !*(_DWORD *)&v4[2 * v8 + 2] )
      {
        *(_DWORD *)&v4[2 * v8 + 2] = (*((_DWORD *)v10 + 2 * i + 1) >> 4) & 0xFFFFF;
        *((_BYTE *)v4 + v8 + 28) = i;
      }
    }
  }
  return 0LL;
}
