/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x18020E37C
 * Callers:
 *     std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x18020AE08 (std--_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18020DB2C (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

char __fastcall std::vector<tagINPUT>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  char result; // al
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // xmm0_8

  v4 = a1[1];
  result = a2 < v4 && *a1 <= a2;
  if ( result )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
    {
      std::vector<NotesManager::PendingViewInfo>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    result = 5 * v7;
    *(_OWORD *)v4 = *(_OWORD *)(v6 + 40 * v7);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(v6 + 40 * v7 + 16);
    v8 = *(_QWORD *)(v6 + 40 * v7 + 32);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      result = std::vector<NotesManager::PendingViewInfo>::_Reserve(a1);
      v4 = a1[1];
    }
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    v8 = *(_QWORD *)(a2 + 32);
  }
  *(_QWORD *)(v4 + 32) = v8;
  a1[1] += 40LL;
  return result;
}
