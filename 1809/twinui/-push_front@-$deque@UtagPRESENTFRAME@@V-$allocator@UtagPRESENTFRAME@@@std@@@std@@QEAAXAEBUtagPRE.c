/*
 * XREFs of ?push_front@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAAXAEBUtagPRESENTFRAME@@@Z @ 0x18023F594
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAX_K@Z @ 0x18023CBDC (-_Growmap@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAX_K@Z.c)
 */

_OWORD *__fastcall std::deque<tagPRESENTFRAME>::push_front(_QWORD *a1, _OWORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rsi
  void *v9; // rax
  _OWORD *result; // rax

  v4 = a1[2];
  if ( v4 <= a1[4] + 1LL )
  {
    std::deque<tagPRESENTFRAME>::_Growmap(a1);
    v4 = a1[2];
  }
  v5 = a1[1];
  v6 = (v4 - 1) & a1[3];
  a1[3] = v6;
  if ( !v6 )
    v6 = v4;
  v7 = v6 - 1;
  v8 = v7 & (v4 - 1);
  if ( !*(_QWORD *)(v5 + 8 * v8) )
  {
    v9 = operator new(0x20uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v8) = v9;
    v5 = a1[1];
  }
  result = *(_OWORD **)(v5 + 8 * v8);
  *result = *a2;
  result[1] = a2[1];
  ++a1[4];
  a1[3] = v7;
  return result;
}
