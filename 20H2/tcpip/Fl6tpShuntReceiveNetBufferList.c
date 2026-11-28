/*
 * XREFs of Fl6tpShuntReceiveNetBufferList @ 0x1C01A89C0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0088A60 (FlReceiveNetBufferListChainCalloutRoutine.c)
 */

__int64 *__fastcall Fl6tpShuntReceiveNetBufferList(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, int a6)
{
  _QWORD *v10; // rdi
  __int64 *i; // r14
  struct _NET_BUFFER *v12; // rcx
  _QWORD Parameter[2]; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+30h] [rbp-20h]
  int v15; // [rsp+34h] [rbp-1Ch]
  ULONG *p_Count; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]
  __int64 v19; // [rsp+48h] [rbp-8h]
  ULONG Count; // [rsp+70h] [rbp+20h] BYREF

  v18 = 0;
  Count = 0;
  if ( *(_DWORD *)(a2 + 1000) == 14 )
  {
    if ( !Fl6tTeredoShuntReadWrite )
      return a3;
    v10 = (_QWORD *)(*(_QWORD *)(a1 + 872) + 32LL * KeGetCurrentProcessorNumberEx(0LL));
    for ( i = a3; i; i = (__int64 *)*i )
    {
      v12 = (struct _NET_BUFFER *)i[1];
      ++*v10;
      ++qword_1C020BBA8;
      v10[1] += v12->DataLength - 14LL;
      *((_DWORD *)i + 34) |= 0x20000000u;
      NetioAdvanceNetBuffer(v12, 0x2Au);
      i[25] = 56710LL;
    }
  }
  v19 = 0LL;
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
