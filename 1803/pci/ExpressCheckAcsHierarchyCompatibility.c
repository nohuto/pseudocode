/*
 * XREFs of ExpressCheckAcsHierarchyCompatibility @ 0x1C0041024
 * Callers:
 *     PciBridgeAssembleCustomProperties @ 0x1C0040C00 (PciBridgeAssembleCustomProperties.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0041450 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     ExpressVerifyAcsCapability @ 0x1C00410E4 (ExpressVerifyAcsCapability.c)
 */

__int64 __fastcall ExpressCheckAcsHierarchyCompatibility(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  __int64 v4; // rdx
  unsigned int *i; // rdi
  unsigned __int16 v7; // ax
  int v8; // ecx
  char v9; // dl
  int v10; // ecx
  bool v11; // zf
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *a1 == 4 )
  {
    v3 = *((_WORD *)a1 + 99);
    v4 = 0LL;
    v14 = 0;
    if ( !v3 )
      goto LABEL_3;
    v12 = *((_QWORD *)a1 + 1);
LABEL_20:
    PciReadDeviceConfig(v12, &v14, v3 + 4, 2u);
    v4 = v14;
LABEL_3:
    if ( (unsigned __int8)ExpressVerifyAcsCapability(*a1, v4, *((unsigned __int16 *)a1 + 101)) )
      return 3;
    return v1;
  }
  for ( i = (unsigned int *)*((_QWORD *)a1 + 4); i; i = (unsigned int *)*((_QWORD *)i + 3) )
  {
    v7 = *((_WORD *)i + 44);
    if ( v7 )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**((_QWORD **)i + 1) + 56LL),
        *(_DWORD *)(*((_QWORD *)i + 1) + 8LL),
        &v14,
        v7 + 4,
        2u);
      v9 = ExpressVerifyAcsCapability(*i, v14, *((unsigned __int16 *)i + 53));
    }
    else
    {
      v8 = *i;
      v9 = 0;
    }
    v10 = v8 - 4;
    if ( v10 )
    {
      v13 = v10 - 1;
      if ( !v13 )
        continue;
      if ( v13 != 1 )
        return 0LL;
      v11 = v9 == 0;
    }
    else
    {
      if ( v9 )
        continue;
      v11 = *((_BYTE *)i + 90) == 0;
    }
    if ( v11 )
      return 0LL;
  }
  v12 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v12 + 88) || *(_QWORD *)(*(_QWORD *)(v12 + 80) + 104LL) != v12 )
  {
    v3 = *((_WORD *)a1 + 99);
    v4 = 0LL;
    v14 = 0;
    if ( !v3 )
      goto LABEL_3;
    goto LABEL_20;
  }
  LOBYTE(v1) = *((_WORD *)a1 + 99) == 0;
  return v1;
}
