/*
 * XREFs of ExpressCheckAcsHierarchyCompatibility @ 0x1C0047A20
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0044D20 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0046DB0 (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     ExpressVerifyAcsCapability @ 0x1C0047AFC (ExpressVerifyAcsCapability.c)
 */

__int64 __fastcall ExpressCheckAcsHierarchyCompatibility(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  unsigned int *i; // rdi
  unsigned __int16 v6; // ax
  int v7; // ecx
  char v8; // dl
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  int v14; // ecx
  unsigned __int16 v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v10 = *a1 == 4;
  v15 = 0;
  if ( v10 )
  {
    v3 = *((_WORD *)a1 + 102);
    if ( v3 )
    {
      PciReadDeviceConfig(*((_QWORD *)a1 + 1), &v15, v3 + 4, 2u);
      LOWORD(v1) = v15;
    }
    return (unsigned __int8)ExpressVerifyAcsCapability(*a1, (unsigned __int16)v1, *((unsigned __int16 *)a1 + 104)) != 0
         ? 3
         : 0;
  }
  for ( i = (unsigned int *)*((_QWORD *)a1 + 4); i; i = (unsigned int *)*((_QWORD *)i + 3) )
  {
    v6 = *((_WORD *)i + 56);
    if ( v6 )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**((_QWORD **)i + 1) + 104LL),
        *(_DWORD *)(*((_QWORD *)i + 1) + 8LL),
        &v15,
        v6 + 4,
        2u);
      v8 = ExpressVerifyAcsCapability(*i, v15, *((unsigned __int16 *)i + 65));
    }
    else
    {
      v7 = *i;
      v8 = 0;
    }
    v9 = v7 - 4;
    if ( v9 )
    {
      v14 = v9 - 1;
      if ( !v14 )
        continue;
      if ( v14 != 1 )
        return 0LL;
      v10 = v8 == 0;
    }
    else
    {
      if ( v8 )
        continue;
      v10 = *((_BYTE *)i + 114) == 0;
    }
    if ( v10 )
      return 0LL;
  }
  v11 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v11 + 136) || *(_QWORD *)(*(_QWORD *)(v11 + 128) + 152LL) != v11 )
  {
    v12 = *((_WORD *)a1 + 102);
    v13 = 0LL;
    v15 = 0;
    if ( v12 )
    {
      PciReadDeviceConfig(v11, &v15, v12 + 4, 2u);
      v13 = v15;
    }
    if ( (unsigned __int8)ExpressVerifyAcsCapability(*a1, v13, *((unsigned __int16 *)a1 + 104)) )
      return 3;
  }
  else
  {
    LOBYTE(v1) = *((_WORD *)a1 + 102) == 0;
  }
  return v1;
}
