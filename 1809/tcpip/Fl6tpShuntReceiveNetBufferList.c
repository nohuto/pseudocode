/*
 * XREFs of Fl6tpShuntReceiveNetBufferList @ 0x1C01B2B10
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80 (FlReceiveNetBufferListChainCalloutRoutine.c)
 */

__int64 *__fastcall Fl6tpShuntReceiveNetBufferList(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, int a6)
{
  __int64 *v10; // r14
  _QWORD *i; // rdi
  struct _NET_BUFFER *v12; // rcx
  _QWORD Parameter[2]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+34h] [rbp-34h]
  ULONG *p_Count; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h]
  ULONG Count; // [rsp+70h] [rbp+8h] BYREF

  Count = 0;
  if ( *(_DWORD *)(a2 + 1000) == 14 )
  {
    if ( !Fl6tTeredoShuntReadWrite )
      return a3;
    v10 = a3;
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 872) + 32LL * KeGetCurrentProcessorNumberEx(0LL)); v10; v10 = (__int64 *)*v10 )
    {
      v12 = (struct _NET_BUFFER *)v10[1];
      ++*i;
      ++qword_1C020AA50;
      i[1] += v12->DataLength - 14LL;
      *((_DWORD *)v10 + 34) |= 0x20000000u;
      NetioAdvanceNetBuffer(v12, 0x2Au);
      v10[25] = 56710LL;
    }
  }
  v18 = 0LL;
  v15 = a5;
  v17 = a6;
  p_Count = &Count;
  Parameter[0] = a2;
  Parameter[1] = a3;
  v14 = a4;
  FlReceiveNetBufferListChainCalloutRoutine(Parameter, a2);
  if ( Count )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72), Count);
  return 0LL;
}
