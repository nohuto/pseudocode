/*
 * XREFs of _lambda_de57622846de244db6aba53b1d27793d_::operator() @ 0x180496900
 * Callers:
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___ @ 0x180495D98 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d2779.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180496B0C (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 */

__int64 __fastcall lambda_de57622846de244db6aba53b1d27793d_::operator()(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = StateRepoNewMenuCache::AddShellNewExtension(a1, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14C,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
