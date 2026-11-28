/*
 * XREFs of ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1801589D0
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800F8FB8 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  unsigned __int64 result; // rax
  _QWORD *v7; // r8
  _QWORD *v8; // rdx

  v3 = *(_QWORD *)(a1 + 816);
  v4 = 0LL;
  result = (*(_QWORD *)(a1 + 824) - v3) >> 3;
  if ( result )
  {
    do
    {
      v7 = (_QWORD *)(v3 + 8 * v4);
      if ( *v7 )
      {
        v8 = (_QWORD *)a2[1];
        if ( (_QWORD *)a2[2] == v8 )
        {
          std::vector<void *>::_Emplace_reallocate<void * const &>(a2, v8, v7);
        }
        else
        {
          *v8 = *v7;
          a2[1] += 8LL;
        }
      }
      v3 = *(_QWORD *)(a1 + 816);
      ++v4;
      result = (*(_QWORD *)(a1 + 824) - v3) >> 3;
    }
    while ( v4 < result );
  }
  return result;
}
