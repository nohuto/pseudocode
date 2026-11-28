/*
 * XREFs of PopulateFunctionDescriptorArray @ 0x1C002D2F0
 * Callers:
 *     CdcCallback @ 0x1C002C520 (CdcCallback.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002D2F0 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     DestroyFunctionDescriptorElement @ 0x1C002C9C4 (DestroyFunctionDescriptorElement.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002D2F0 (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002D420 (PopulateFunctionDescriptorElement.c)
 *     PopulateLogicalHandsetElement @ 0x1C002D508 (PopulateLogicalHandsetElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorArray(
        __int64 a1,
        __int64 **a2,
        unsigned __int8 a3,
        _QWORD *a4,
        unsigned __int8 *a5)
{
  __int64 *v5; // r14
  int v6; // esi
  unsigned __int8 v7; // bl
  __int64 v12; // rax
  unsigned __int8 v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  while ( v5 != (__int64 *)a2 && v7 < a3 )
  {
    v12 = v5[4];
    if ( *(_BYTE *)(v12 + 5) != 2 || *(_BYTE *)(v12 + 6) != 8 )
    {
      v6 = PopulateFunctionDescriptorElement(a1, v5, a4);
      if ( v6 >= 0 )
      {
        a4 += 10;
        ++v7;
      }
      goto LABEL_14;
    }
    if ( !*((_DWORD *)v5 + 11) )
      goto LABEL_9;
    v6 = PopulateLogicalHandsetElement(a1, v5, a4);
    if ( v6 >= 0 )
    {
      a4 += 10;
      ++v7;
LABEL_9:
      if ( v7 < a3 )
      {
        v14 = 0;
        v6 = PopulateFunctionDescriptorArray(a1, (int)v5 + 16, a3 - v7, (_DWORD)a4, (__int64)&v14);
        if ( v6 >= 0 )
        {
          a4 += 10 * v14;
          v7 += v14;
        }
      }
    }
LABEL_14:
    v5 = (__int64 *)*v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( v5 == (__int64 *)a2 && v7 <= a3 )
    {
      *a5 = v7;
      return (unsigned int)v6;
    }
    v6 = -1073741595;
  }
  for ( ; v7; --v7 )
  {
    a4 -= 10;
    DestroyFunctionDescriptorElement(a4);
  }
  return (unsigned int)v6;
}
