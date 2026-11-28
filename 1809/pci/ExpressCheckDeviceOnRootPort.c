/*
 * XREFs of ExpressCheckDeviceOnRootPort @ 0x1C004C2A0
 * Callers:
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C004C1F0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C004C260 (ExpressRootPortInterface_Constructor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressCheckDeviceOnRootPort(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 v3; // al
  unsigned int v5; // eax
  int *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 )
  {
    v5 = *(_DWORD *)v1;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 56);
    if ( !v3 )
      return 3221225473LL;
    v9 = 0;
    PciReadDeviceConfig(a1, &v9, v3 + 2, 2u);
    v5 = (v9 >> 4) & 0xF;
  }
  if ( v5 > 1 )
    return 3221225473LL;
  if ( v1 )
  {
    v6 = *(int **)(v1 + 32);
    if ( !v6 )
      return 3221225473LL;
    v7 = *v6;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
    if ( !v8 || !*(_BYTE *)(v8 + 669) )
      return 3221225473LL;
    v9 = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v8 + 56LL),
      *(_DWORD *)(v8 + 8),
      &v9,
      *(unsigned __int8 *)(v8 + 669) + 2,
      2u);
    v7 = (v9 >> 4) & 0xF;
  }
  if ( v7 != 4 )
    return 3221225473LL;
  return 0LL;
}
