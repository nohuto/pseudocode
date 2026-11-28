/*
 * XREFs of PciGetRequirementsForVfs @ 0x1C000D1CC
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0004450 (PciType0_GetRequirements.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0007950 (PciRequirementFromBar.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00166A8 (PciProbeDeviceConfig.c)
 */

int __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  int result; // eax
  unsigned __int16 v5; // dx
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v8; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rsi
  unsigned __int8 Type; // cl
  ULONGLONG Alignment; // r9
  char v12[144]; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v12[16], 0, 128);
  v3 = *(_QWORD *)(a1 + 184);
  v12[0] = 0;
  if ( !v3 )
    return 0;
  v5 = *(_WORD *)(v3 + 250);
  if ( !v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, &v12[116], &v12[52], (unsigned int)v5 + 36, 24);
  v6 = 0;
  v7 = 1;
  *(_OWORD *)(v3 + 264) = *(_OWORD *)&v12[52];
  *(_QWORD *)(v3 + 280) = *(_QWORD *)&v12[68];
  while ( 1 )
  {
    v8 = v6 >= 5 ? 0 : *(_DWORD *)&v12[4 * v7 + 52];
    v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v6 + 7LL));
    result = PciRequirementFromBar(*(_DWORD *)&v12[4 * v6 + 52], v8, v9, v12);
    if ( result < 0 )
      break;
    Type = v9->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Alignment = v9->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v9->u.Port.Length, *(unsigned __int16 *)(v3 + 260)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v9,
                 v9->Type,
                 v9->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v3 + 260),
                 Alignment,
                 v9->u.Port.MinimumAddress.QuadPart,
                 v9->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v12[0] )
    {
      if ( v6 != 5 )
      {
        ++v6;
        ++v7;
        *(_BYTE *)(32LL * v6 + a2 + 225) = 0;
      }
    }
    ++v6;
    if ( (unsigned int)++v7 >= 7 )
      return 0;
  }
  return result;
}
