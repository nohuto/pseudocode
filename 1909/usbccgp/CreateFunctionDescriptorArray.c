/*
 * XREFs of CreateFunctionDescriptorArray @ 0x1C002C8CC
 * Callers:
 *     CdcCallback @ 0x1C002C520 (CdcCallback.c)
 * Callees:
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall CreateFunctionDescriptorArray(unsigned __int8 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebx
  _BYTE *PoolWithTag; // rax
  _BYTE *v6; // rdi
  _BYTE *v7; // rcx
  unsigned __int8 i; // al

  v2 = a1;
  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 80LL * a1, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 80 * v2);
    v7 = v6;
    for ( i = 0; i < (unsigned __int8)v2; v7 += 80 )
      *v7 = i++;
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
