/*
 * XREFs of PciBusInterface_SetBusData @ 0x1C000B050
 * Callers:
 *     <none>
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C000B0D0 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000B578 (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // esi
  unsigned int v6; // ebx
  __int64 FailureData; // rax
  int v11; // r10d
  int v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  v6 = a4;
  if ( (unsigned int)a4 + a5 >= (unsigned int)a4 )
  {
    if ( (_DWORD)a2 )
    {
      if ( (_DWORD)a2 == 1382638416 )
        return v5;
      FailureData = PciVerifierRetrieveFailureData(4LL, a2, a3, a4);
      if ( !FailureData )
        return v5;
      v12 = v11;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 112),
        246LL,
        4LL,
        *(unsigned int *)(FailureData + 4),
        FailureData + 8,
        *(_QWORD *)(FailureData + 16),
        "%DevObj%Ulong",
        *(_QWORD *)(a1 + 112),
        v12);
    }
    if ( (int)PciExternalWriteDeviceConfig(a1, 0LL, a3, v6, a5) >= 0 )
      return a5;
  }
  return v5;
}
