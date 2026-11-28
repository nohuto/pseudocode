/*
 * XREFs of PciBusInterface_SetBusData @ 0x1C000CC20
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgAccessLog @ 0x1C000A370 (PciCfgAccessLog.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000C790 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C00111B0 (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(__int64 a1, int a2, char *a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v11; // r10
  int v12; // r8d
  char *v13; // rax
  unsigned int v14; // r9d
  int v15; // edx
  char v16; // cl
  __int64 v17; // rcx
  __int64 FailureData; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  int v22; // [rsp+74h] [rbp+Ch]

  v5 = a5;
  v6 = 0;
  if ( a3 && a5 )
  {
    v11 = 4LL;
    v12 = 0;
    v13 = a3;
    v14 = 0;
    if ( a5 < 4 )
      v11 = a5;
    do
    {
      v15 = (unsigned __int8)*v13++;
      v16 = v12;
      v12 += 8;
      v14 |= v15 << v16;
      --v11;
    }
    while ( v11 );
  }
  else
  {
    v14 = 0;
  }
  v17 = *(_QWORD *)(a1 + 80);
  a5 = v14;
  v21 = -1;
  v22 = 0;
  PciCfgAccessLog(v17, 0, a4, v5, (int *)&a5, retaddr, &v21);
  if ( a4 + v5 >= a4 )
  {
    if ( a2 )
    {
      if ( a2 == 1382638416 )
        return v6;
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( !FailureData )
        return v6;
      VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 4LL, *(unsigned int *)(FailureData + 4));
    }
    if ( (int)PciExternalWriteDeviceConfig(a1, 0, a3, a4, v5) >= 0 )
      return v5;
  }
  return v6;
}
