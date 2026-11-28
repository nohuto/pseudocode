/*
 * XREFs of ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x180206DA0
 * Callers:
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180206398 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18020641C (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180206B1C (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 * Callees:
 *     ?_Reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x180206D24 (-_Reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short const *>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (__int64 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 3;
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<unsigned short const *>::_Reserve(a1);
      v6 = *a1;
      v4 = (__int64 *)a1[1];
    }
    result = *(_QWORD *)(v6 + 8 * v7);
  }
  else
  {
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<unsigned short const *>::_Reserve(a1);
      v4 = (__int64 *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 8LL;
  return result;
}
