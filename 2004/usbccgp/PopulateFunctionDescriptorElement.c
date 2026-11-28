/*
 * XREFs of PopulateFunctionDescriptorElement @ 0x1C002D594
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C002D464 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002BC80 (BuildIds.c)
 *     CountListEntries @ 0x1C002C9B4 (CountListEntries.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002CB38 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorElement(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rdi
  char v7; // al
  __int64 v8; // r8
  char v9; // bl
  POOL_TYPE DeferredContext; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  int v14; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = CountListEntries((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  v9 = v7;
  DeferredContext = (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext;
  *(_BYTE *)(v8 + 1) = v7 + 1;
  PoolWithTag = ExAllocatePoolWithTag(DeferredContext, 8LL * (unsigned __int8)(v7 + 1), 0x43627355u);
  a3->Buffer = (wchar_t *)PoolWithTag;
  if ( PoolWithTag )
  {
    v12 = PoolWithTag + 1;
    v13 = (_QWORD *)*v3;
    *PoolWithTag = *(_QWORD *)(a2 + 32);
    if ( v9 )
    {
      do
      {
        if ( v13 == v3 )
          break;
        *v12++ = v13[4];
        v13 = (_QWORD *)*v13;
        --v9;
      }
      while ( v9 );
      if ( v9 )
        goto LABEL_8;
    }
    if ( v13 != v3 )
LABEL_8:
      v14 = -1073741595;
    else
      v14 = BuildIds(a1, a2, a3);
  }
  else
  {
    v14 = -1073741670;
  }
  if ( v14 < 0 )
    DestroyFunctionDescriptorElement(a3);
  return (unsigned int)v14;
}
