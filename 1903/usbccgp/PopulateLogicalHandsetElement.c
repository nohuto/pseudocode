/*
 * XREFs of PopulateLogicalHandsetElement @ 0x1C002D508
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C002D2F0 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002BB00 (BuildIds.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002C9C4 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateLogicalHandsetElement(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax
  int v7; // ebx

  *(_DWORD *)(a3 + 64) = 0;
  *(_BYTE *)(a3 + 1) = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 8uLL, 0x43627355u);
  *(_QWORD *)(a3 + 8) = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = *(_QWORD *)(a2 + 32);
    v7 = BuildIds(a1, a2, (_UNICODE_STRING *)a3);
  }
  else
  {
    v7 = -1073741670;
  }
  if ( v7 < 0 )
    DestroyFunctionDescriptorElement((_QWORD *)a3);
  return (unsigned int)v7;
}
