/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1801A3AC8
 * Callers:
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A02E8 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A1EC8 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?_Reserve@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1801A4214 (-_Reserve@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<int>::push_back(__int64 *a1, unsigned int *a2)
{
  unsigned int *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (unsigned int *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 2;
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<int>::_Reserve(a1);
      v6 = *a1;
      v4 = (unsigned int *)a1[1];
    }
    result = *(unsigned int *)(v6 + 4 * v7);
  }
  else
  {
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<int>::_Reserve(a1);
      v4 = (unsigned int *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 4LL;
  return result;
}
