/*
 * XREFs of ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YGPAXI@Z @ 0x699878C1
 * Callers:
 *     ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202 (-allocate@-$allocator@G@std@@QAEPAGI@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 */

unsigned int __fastcall std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(unsigned int a1)
{
  unsigned int v1; // eax
  LPVOID v2; // eax
  LPVOID v3; // ecx
  unsigned int result; // eax

  v1 = a1 + 35;
  if ( a1 + 35 < a1 )
    v1 = -1;
  v2 = operator new(v1);
  v3 = v2;
  if ( !v2 )
    __invalid_parameter_noinfo_noreturn();
  result = ((unsigned int)v2 + 35) & 0xFFFFFFE0;
  *(_DWORD *)(result - 4) = v3;
  return result;
}
