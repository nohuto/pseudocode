/*
 * XREFs of ?at@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAAAEAUtagPRESENTFRAME@@_K@Z @ 0x1802578E0
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180251C0C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B0FE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18024C090 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QE.c)
 */

__int64 __fastcall std::deque<tagPRESENTFRAME>::at(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 **v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( a1[4] <= a2 )
    std::_Xout_of_range("invalid deque<T> subscript");
  v2 = *a1;
  v6[2] = a1[3];
  v3 = 0LL;
  v6[1] = 0LL;
  v6[0] = v2;
  v4 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator+(
                     (__int64)v6,
                     v7,
                     a2);
  if ( *v4 )
    v3 = **v4;
  return *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * ((unsigned __int64)v4[2] & (*(_QWORD *)(v3 + 16) - 1LL)));
}
