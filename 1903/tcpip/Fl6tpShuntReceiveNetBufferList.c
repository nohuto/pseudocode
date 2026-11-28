/*
 * XREFs of Fl6tpShuntReceiveNetBufferList @ 0x1C01B5E70
 * Callers:
 *     <none>
 * Callees:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0041FE0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 *__fastcall Fl6tpShuntReceiveNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v10; // rdx
  _QWORD *v12; // rbx
  __int64 *i; // rsi
  struct _NET_BUFFER *v14; // rcx
  _QWORD Parameter[6]; // [rsp+20h] [rbp-30h] BYREF
  ULONG Count; // [rsp+70h] [rbp+20h] BYREF

  memset(Parameter, 0, sizeof(Parameter));
  Count = 0;
  if ( *(_DWORD *)(a2 + 1000) == 14 )
  {
    if ( !Fl6tTeredoShuntReadWrite )
      return a3;
    v12 = (_QWORD *)(*(_QWORD *)(a1 + 872) + 32LL * KeGetCurrentProcessorNumberEx(0LL));
    for ( i = a3; i; i = (__int64 *)*i )
    {
      v14 = (struct _NET_BUFFER *)i[1];
      ++*v12;
      ++qword_1C020E7C8;
      v12[1] += v14->DataLength - 14LL;
      *((_DWORD *)i + 34) |= 0x20000000u;
      NetioAdvanceNetBuffer(v14, 0x2Au);
      i[25] = 56710LL;
    }
  }
  Parameter[5] = 0LL;
  LODWORD(Parameter[4]) = a6;
  Parameter[3] = &Count;
  Parameter[0] = a2;
  Parameter[1] = a3;
  Parameter[2] = __PAIR64__(a5, a4);
  FlReceiveNetBufferListChainCalloutRoutine(Parameter, v10);
  if ( Count )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72), Count);
  return 0LL;
}
