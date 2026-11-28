/*
 * XREFs of ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x180126E5C
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EB714 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180202950 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180205600 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

char __fastcall std::operator!=<wchar_t>(char *a1, char *a2)
{
  __int64 v2; // r9
  char v3; // r8
  __int64 v4; // rax
  signed __int64 v5; // rcx

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  if ( v4 != v2 )
    return 1;
  if ( v4 )
  {
    v5 = a1 - a2;
    while ( *(_WORD *)&a2[v5] >= *(_WORD *)a2 && *(_WORD *)&a2[v5] <= *(_WORD *)a2 )
    {
      if ( v4 == 1 )
        return v3;
      --v4;
      a2 += 2;
    }
    return 1;
  }
  return v3;
}
